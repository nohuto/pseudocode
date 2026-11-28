/*
 * XREFs of sub_180472888 @ 0x180472888
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_18000A85C @ 0x18000A85C (sub_18000A85C.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023A648 @ 0x18023A648 (sub_18023A648.c)
 *     sub_1802748EC @ 0x1802748EC (sub_1802748EC.c)
 *     sub_1804735A8 @ 0x1804735A8 (sub_1804735A8.c)
 *     sub_180478E48 @ 0x180478E48 (sub_180478E48.c)
 *     sub_180479414 @ 0x180479414 (sub_180479414.c)
 */

__int64 __fastcall sub_180472888(__int64 a1, ITEMIDLIST *a2, _QWORD *a3)
{
  int v6; // ebx
  int v7; // ebx
  void *v8; // r14
  int v9; // eax
  HRESULT StringW; // ebx
  const WCHAR *FileNameW; // rax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v15; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszAssoc[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszOut[264]; // [rsp+490h] [rbp+390h] BYREF

  LODWORD(v13) = 1614872576;
  *a3 = 0LL;
  v6 = sub_180049148(a2, 0x8000u, pszAssoc, 0x104u, &v13);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    if ( (v13 & 0x40000000) == 0 || CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805F6648, &ppv) < 0 )
      goto LABEL_31;
    if ( (int)sub_18000A85C((__int64)ppv, a2, pv, &ppidl) >= 0 )
    {
      LOBYTE(v7) = *(_WORD *)pv[0] != 0;
      if ( (_DWORD)ppidl && *(_WORD *)pv[0] )
        v8 = pv[0];
      else
        CoTaskMemFree(pv[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( !v7 )
      goto LABEL_31;
    if ( SHGetKnownFolderIDList_0(&stru_18064EF50, 0x9000u, 0LL, &ppidl) >= 0 )
    {
      if ( sub_180055870(&ppidl->mkid.cb, &a2->mkid.cb, 0) || (v7 = 1, (unsigned int)sub_1802748EC(ppidl, a2, 0)) )
        v7 = 0;
      CoTaskMemFree(ppidl);
    }
    if ( !v7 || (int)sub_1804735A8(a1, &v15) < 0 )
    {
LABEL_31:
      v6 = sub_1800D0680((char *)a2, a3);
      goto LABEL_32;
    }
    if ( (v13 & 0x10000) != 0 )
    {
      v9 = sub_180479414(a1, pszAssoc, v15, a3);
    }
    else
    {
      v6 = sub_180055790(pszPath, 260LL, (__int64)v15);
      if ( v6 < 0 )
        goto LABEL_30;
      LODWORD(ppidl) = 260;
      StringW = AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0LL, pszOut, (DWORD *)&ppidl);
      if ( StringW < 0 )
        goto LABEL_36;
      if ( !PathIsFileSpecW(pszOut) || (int)sub_18023A648((__int64)pszPath, pszOut) < 0 )
        StringW = -2147467259;
      if ( StringW < 0 || PathCchAppend(pszPath, 0x104uLL, pszOut) < 0 )
      {
LABEL_36:
        FileNameW = PathFindFileNameW(pszAssoc);
        v6 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
        if ( v6 < 0 )
          goto LABEL_30;
      }
      v6 = PathCchRenameExtension(pszPath, 0x104uLL, L".lnk");
      if ( v6 < 0 )
        goto LABEL_30;
      v9 = sub_180478E48(a1, (_DWORD)a2, (unsigned int)pszAssoc, v13, (__int64)pszPath, (__int64)v8, (__int64)a3);
    }
    v6 = v9;
LABEL_30:
    CoTaskMemFree(v15);
LABEL_32:
    CoTaskMemFree(v8);
  }
  return (unsigned int)v6;
}
