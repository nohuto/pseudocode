/*
 * XREFs of sub_180542BBC @ 0x180542BBC
 * Callers:
 *     sub_180541AB0 @ 0x180541AB0 (sub_180541AB0.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180542BBC(__int64 a1, unsigned int a2, __int64 a3, WCHAR *a4, signed int a5)
{
  unsigned int v6; // esi
  int v8; // ebx
  WCHAR *v9; // rcx
  LPCWSTR pszStr1; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0;
  v13 = a3;
  v6 = a2;
  v8 = -2147024809;
  if ( !a3 )
    goto LABEL_17;
  if ( (a2 & 1) != 0 )
  {
    SHELL32_757(a1, a3, 1LL, a4, a5);
    v6 &= ~1u;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         0LL,
         1LL,
         &v13,
         &stru_180604A30,
         0LL,
         &v12);
  if ( v8 < 0 )
    goto LABEL_17;
  pszStr1 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v12 + 24LL))(v12, v6, &pszStr1);
  if ( v8 >= 0 && (v9 = (WCHAR *)pszStr1) != 0LL )
  {
    if ( *pszStr1 )
    {
      if ( StrCmpCW(pszStr1, a4) )
      {
        if ( *a4 )
          v8 = sub_18007B840(a4, a5, (__int64)L"\r\n");
        if ( v8 >= 0 )
          v8 = sub_18007B840(a4, a5, (__int64)pszStr1);
      }
      v9 = (WCHAR *)pszStr1;
    }
    CoTaskMemFree(v9);
  }
  else
  {
    v8 = -2147467259;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v8 < 0 )
LABEL_17:
    *a4 = 0;
  return v8 >= 0;
}
