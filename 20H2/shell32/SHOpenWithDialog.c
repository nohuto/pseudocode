/*
 * XREFs of SHOpenWithDialog @ 0x1801C7BC0
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x1802AA100 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C5FDC @ 0x1801C5FDC (sub_1801C5FDC.c)
 *     sub_1801C6084 @ 0x1801C6084 (sub_1801C6084.c)
 *     sub_1801C61FC @ 0x1801C61FC (sub_1801C61FC.c)
 *     sub_1801C6390 @ 0x1801C6390 (sub_1801C6390.c)
 *     sub_1801C6480 @ 0x1801C6480 (sub_1801C6480.c)
 *     sub_1801C6FB0 @ 0x1801C6FB0 (sub_1801C6FB0.c)
 *     sub_1801C70BC @ 0x1801C70BC (sub_1801C70BC.c)
 *     sub_1801C71CC @ 0x1801C71CC (sub_1801C71CC.c)
 *     sub_1801C72DC @ 0x1801C72DC (sub_1801C72DC.c)
 *     sub_1801C78D0 @ 0x1801C78D0 (sub_1801C78D0.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  LPCWSTR v4; // r15
  LPCWSTR pcszClass; // rbx
  int v6; // edi
  HRESULT v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  _QWORD v11[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v12[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v13[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _WORD v14[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  sub_1801C6390(ImageFileName);
  sub_1801C6480((__int64)poainfo, v14);
  v4 = &pszStart;
  pcszClass = &pszStart;
  v6 = 0;
  if ( poainfo->pcszClass )
    pcszClass = poainfo->pcszClass;
  sub_1801C5FDC((__int64)v13, (__int64)"SHOpenWithDialogActivity");
  v13[0] = off_1805B2338;
  sub_1801C70BC((__int64)v13, (__int64)ImageFileName, (__int64)v14, (__int64)pcszClass, poainfo->oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) != 0 )
  {
    v9 = *(_OWORD *)&poainfo->pcszFile;
    v10 = *(_QWORD *)&poainfo->oaifInFlags;
    memset(v11, 0, sizeof(v11));
    if ( (poainfo->oaifInFlags & 0xC0) != 0 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
    {
      v7 = sub_18002F98C((__int64)v11, (__int64)L"%s:", poainfo->pcszFile);
      if ( v7 < 0 )
      {
LABEL_14:
        sub_1800B14A0((__int64)v11);
        goto LABEL_15;
      }
      *(_QWORD *)&v9 = v11[0];
    }
    v7 = sub_1801C78D0((__int64)hwndParent, (__int64)&v9);
    if ( v7 >= 0 && !poainfo->oaifInFlags )
      v7 = 1;
    goto LABEL_14;
  }
  if ( poainfo->pcszClass )
    v4 = poainfo->pcszClass;
  sub_1801C5FDC((__int64)v12, (__int64)"SHOpenWithDialogToSetDefaultActivity");
  v12[0] = off_1805B2320;
  sub_1801C71CC((__int64)v12, (__int64)ImageFileName, (__int64)v14, (__int64)v4, poainfo->oaifInFlags);
  sub_1801C6FB0((__int64)hwndParent);
  sub_1801C72DC((__int64)v12, 0);
  v12[0] = off_1805B2320;
  sub_1801C61FC(v12);
  sub_1801C6084((__int64)v12);
  v7 = 0;
LABEL_15:
  if ( v7 != -2147023673 )
    v6 = v7;
  sub_1801C72DC((__int64)v13, v6);
  v13[0] = off_1805B2338;
  sub_1801C61FC(v13);
  sub_1801C6084((__int64)v13);
  return v7;
}
