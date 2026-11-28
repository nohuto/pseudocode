/*
 * XREFs of sub_180444750 @ 0x180444750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006E500 @ 0x18006E500 (sub_18006E500.c)
 *     sub_180086268 @ 0x180086268 (sub_180086268.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180440B04 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 *     sub_180442B80 @ 0x180442B80 (sub_180442B80.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 *     sub_180444F48 @ 0x180444F48 (sub_180444F48.c)
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_180446A20 @ 0x180446A20 (sub_180446A20.c)
 *     sub_180447308 @ 0x180447308 (sub_180447308.c)
 *     sub_180448B10 @ 0x180448B10 (sub_180448B10.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 *     sub_18044B07C @ 0x18044B07C (sub_18044B07C.c)
 *     sub_18044B6A4 @ 0x18044B6A4 (sub_18044B6A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180444750(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v8; // r14
  int v9; // ebx
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  signed int v15; // eax
  signed int v16; // ebx
  __int64 v17; // rcx
  int v19; // [rsp+28h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+3Ch] [rbp-14h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = a1 - 8;
  v9 = sub_180448FA4(a1 - 8, a2, a3, 3LL, a4);
  if ( v9 < 0 )
    goto LABEL_41;
  sub_18006E500(dword_1806DB600, 1u, 0);
  if ( sub_180086268(a2) )
  {
    pszPath = 0LL;
    sub_180058D2C((void **)&pszPath, 0LL);
    if ( (int)sub_180002F2C((__int64)a2, &pszPath) >= 0 && PathFileExistsW(pszPath) )
    {
      sub_180446A20(v8);
      v9 = sub_180444C80(a1, a2, a4);
    }
    LOBYTE(v10) = 1;
    sub_180444F48(&unk_1806D8D98, v10);
    if ( sub_1800BB2FC((__int64)a2) )
      v9 = 2555912;
    v11 = (WCHAR *)pszPath;
    if ( pszPath )
      goto LABEL_38;
    goto LABEL_41;
  }
  if ( !sub_180002F8C((__int64)a2) )
    goto LABEL_41;
  v9 = 2555909;
  if ( (unsigned int)sub_18044B07C(v12, a2) )
    goto LABEL_41;
  v13 = sub_180002F2C((__int64)a2, &pszPath);
  v9 = v13;
  if ( v13 < 0 )
  {
    if ( v13 == -2147024774 )
      v9 = sub_180442B80(a1 + 8, (__int64)a2, 0LL, 0x8027001D);
    goto LABEL_41;
  }
  std::numpunct<wchar_t>::_Init((char *)pszPath);
  while ( 1 )
  {
    v14 = *(_QWORD *)(a1 + 72);
    if ( !v14
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 32LL))(v14, &v22) < 0
      || !v22
      || (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), &v21) < 0 )
    {
      break;
    }
    if ( v21 < 0 )
    {
      v15 = sub_180448B10(v8, (unsigned int)v21, a4);
      v16 = v21;
      if ( v15 != 2555907 )
        v16 = v15;
      v21 = v16;
      if ( v16 < 0 )
        goto LABEL_29;
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 72) + 48LL))(*(_QWORD *)(a1 + 72), &v23) < 0 )
      break;
    v16 = sub_180447308(v8, v23, a4, (_DWORD)a2, (__int64)pszPath, (__int64)a5);
    if ( v16 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 56LL))(*(_QWORD *)(a1 + 72));
      goto LABEL_28;
    }
LABEL_29:
    v19 = 0;
    v9 = sub_180442B80(a1 + 8, (__int64)a2, 0LL, v16);
    v17 = *(_QWORD *)(a1 + 72);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
    if ( v9 != 2555908 )
      goto LABEL_34;
  }
  v16 = sub_180445DF4(v8, a4, a2, pszPath, a5, v19);
LABEL_28:
  if ( v16 < 0 )
    goto LABEL_29;
  v9 = 2555912;
LABEL_34:
  if ( (unsigned int)sub_180445560((unsigned int)v9) && PathMatchSpecW(pszPath, L"*.ini;*.url") )
    sub_18044B6A4(pszPath);
  v11 = (WCHAR *)pszPath;
LABEL_38:
  CoTaskMemFree(v11);
LABEL_41:
  sub_180446A20(v8);
  return (unsigned int)v9;
}
