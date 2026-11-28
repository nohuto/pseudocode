/*
 * XREFs of ExtractClassKey @ 0x18010D3C0
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18002BAAC (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x18002F780 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18006C95C (LocalBaseRegDeleteKeyEx.c)
 * Callees:
 *     OpenClassesRootInternal @ 0x180069EA0 (OpenClassesRootInternal.c)
 */

__int64 __fastcall ExtractClassKey(HANDLE *a1, const wchar_t **a2, void *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int16 v8; // cx
  unsigned __int64 v9; // rax
  __int64 result; // rax
  ULONG ResultLength; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_WORD *)a2 < 0xEu )
    return 0LL;
  if ( _wcsnicmp(a2[1], L"Classes\\", 7uLL) || (v6 = 0LL, *(_WORD *)a2 > 0xEu) && a2[1][7] != 92 )
  {
    if ( *(_WORD *)a2 < 0x20u )
      return 0LL;
    if ( _wcsnicmp(a2[1], L"Software\\Classes\\", 0x10uLL) )
      return 0LL;
    v6 = 1LL;
    if ( *(_WORD *)a2 > 0x20u && a2[1][16] != 92 )
      return 0LL;
  }
  if ( NtQueryKey(*a1, KeyNameInformation, &dword_18028DFC0, 0x3Eu, &ResultLength) < 0
    || dword_18028DFC0 != (unsigned __int16)word_180260B50[v6]
    || _wcsnicmp(&word_18028DFC4, off_1801BE2C0[v6], (unsigned __int16)word_180260B54[v6])
    || !Handle && OpenClassesRootInternal(v7, 0x2000000LL, &Handle, a3) )
  {
    return 0LL;
  }
  v8 = *(_WORD *)a2;
  v9 = (unsigned __int16)word_180260B4C[v6];
  if ( *(_WORD *)a2 > (unsigned __int16)v9 )
  {
    *((_WORD *)a2 + 1) -= v9;
    *(_WORD *)a2 = v8 - v9;
    a2[1] += v9 >> 1;
  }
  else
  {
    *(_WORD *)a2 = 0;
  }
  result = 1LL;
  *a1 = Handle;
  return result;
}
