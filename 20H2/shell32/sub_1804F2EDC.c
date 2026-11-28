/*
 * XREFs of sub_1804F2EDC @ 0x1804F2EDC
 * Callers:
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 *     sub_1804F2398 @ 0x1804F2398 (sub_1804F2398.c)
 *     sub_1804F2CE4 @ 0x1804F2CE4 (sub_1804F2CE4.c)
 *     sub_1804F33DC @ 0x1804F33DC (sub_1804F33DC.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1804F2EDC(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        _DWORD *a4,
        void **a5)
{
  signed int v8; // ebx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  __int64 v14; // r8
  char *v15; // rax
  WCHAR v16; // r9
  WCHAR *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  WCHAR *v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMore[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+480h] [rbp+380h] BYREF

  *a5 = 0LL;
  *a4 = 0;
  ppv = 0LL;
  v8 = SHGetKnownFolderItem_0(&stru_18064EF10, KF_FLAG_CREATE, 0LL, &stru_1805F46A0, &ppv);
  if ( v8 >= 0 )
  {
    pszPathIn = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszPathIn);
    if ( v8 < 0 || (v8 = sub_180055790(pszMore, 260LL, a3), v8 < 0) )
    {
LABEL_44:
      v21 = (WCHAR *)pszPathIn;
      pszPathIn = 0LL;
      CoTaskMemFree(v21);
      goto LABEL_45;
    }
    v27 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1805F4668,
           &unk_180630530,
           &v27) >= 0 )
      v8 = sub_1804F2398(v27, pszMore);
    if ( v8 < 0 )
      goto LABEL_42;
    v9 = 260LL;
    v10 = pszMore;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v8 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
      v11 = 260 - v9;
    else
      v11 = 0LL;
    if ( v9 )
    {
      v12 = 260 - v11;
      v13 = &pszMore[v11];
      if ( v11 != 260 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L".searchConnector-ms" - (char *)v13);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v13++ = v16;
          --v14;
          --v12;
        }
        while ( v12 );
      }
      v17 = v13 - 1;
      if ( v12 )
        v17 = v13;
      *v17 = 0;
      v8 = v12 == 0 ? 0x8007007A : 0;
    }
    if ( v8 < 0 || (v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore), v8 < 0) )
    {
LABEL_42:
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      goto LABEL_44;
    }
    v26 = 0LL;
    if ( SHCreateItemFromParsingName(pszPathOut, 0LL, &stru_1805F46A0, &v26) < 0 )
      goto LABEL_32;
    v23 = 0LL;
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v26 + 24LL))(
            v26,
            0LL,
            &unk_1805F4668,
            &stru_1806077B8,
            &v23);
    if ( v20 >= 0 )
    {
      if ( (unsigned int)sub_1804F2CE4(v19, v23, (__int64)a2) )
        *a4 = 1;
      else
        v20 = -2147467259;
    }
    sub_1800E2310(&v23);
    if ( v20 >= 0 && *a4 )
    {
      v8 = sub_180055790(pszUniqueName, 260LL, (__int64)pszPathOut);
    }
    else
    {
LABEL_32:
      v8 = sub_1804F33DC(v18, a3, a2);
      if ( v8 < 0 )
        goto LABEL_41;
      if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPathOut, 0LL, pszMore) )
        goto LABEL_36;
      v8 = -2147467259;
    }
    if ( v8 >= 0 )
    {
LABEL_36:
      v23 = 0LL;
      v8 = (**a2)(a2, &stru_1805F3690, &v23);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, pszUniqueName, 0LL);
        if ( v8 >= 0 )
          v8 = SHCreateItemFromParsingName(pszUniqueName, 0LL, &stru_1805F46A0, a5);
      }
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
LABEL_41:
    sub_180005630((__int64 *)&v26);
    goto LABEL_42;
  }
LABEL_45:
  sub_180005630((__int64 *)&ppv);
  return (unsigned int)v8;
}
