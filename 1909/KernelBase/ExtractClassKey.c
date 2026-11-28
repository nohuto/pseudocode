/*
 * XREFs of ExtractClassKey @ 0x18010249C
 * Callers:
 *     LocalBaseRegDeleteKeyEx @ 0x18000D58C (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegCreateKey @ 0x18002F1C0 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x180032EB0 (LocalBaseRegOpenKey.c)
 * Callees:
 *     OpenClassesRootInternal @ 0x18000D6F0 (OpenClassesRootInternal.c)
 */

__int64 __fastcall ExtractClassKey(HANDLE *a1, __int16 *a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int16 v8; // cx
  unsigned __int16 v9; // ax
  __int64 result; // rax
  ULONG ResultLength; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int16)*a2 < 0xEu )
    return 0LL;
  if ( _wcsnicmp(*((const wchar_t **)a2 + 1), L"Classes\\", 7uLL)
    || (v6 = 0LL, (unsigned __int16)*a2 > 0xEu) && *(_WORD *)(*((_QWORD *)a2 + 1) + 14LL) != 92 )
  {
    if ( (unsigned __int16)*a2 < 0x20u )
      return 0LL;
    if ( _wcsnicmp(*((const wchar_t **)a2 + 1), L"Software\\Classes\\", 0x10uLL) )
      return 0LL;
    v6 = 1LL;
    if ( (unsigned __int16)*a2 > 0x20u && *(_WORD *)(*((_QWORD *)a2 + 1) + 32LL) != 92 )
      return 0LL;
  }
  if ( NtQueryKey(*a1, KeyNameInformation, &dword_18026E310, 0x3Eu, &ResultLength) < 0
    || dword_18026E310 != (unsigned __int16)word_1802421F8[v6]
    || _wcsnicmp(&word_18026E314, off_1801A7850[v6], (unsigned __int16)word_180242200[v6])
    || !Handle && OpenClassesRootInternal(v7, 0x2000000u, (__int64 *)&Handle, a3) )
  {
    return 0LL;
  }
  v8 = *a2;
  v9 = word_1802421FC[v6];
  if ( (unsigned __int16)*a2 > v9 )
  {
    a2[1] -= v9;
    *a2 = v8 - v9;
    *((_QWORD *)a2 + 1) += 2 * ((unsigned __int64)v9 >> 1);
  }
  else
  {
    *a2 = 0;
  }
  result = 1LL;
  *a1 = Handle;
  return result;
}
