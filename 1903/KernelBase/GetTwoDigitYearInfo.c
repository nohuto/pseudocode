/*
 * XREFs of GetTwoDigitYearInfo @ 0x1800725B0
 * Callers:
 *     GetCalendarInfoWorker @ 0x18003B250 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x180043C30 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     QueryRegValue @ 0x180017E88 (QueryRegValue.c)
 *     NlsConvertIntegerToString @ 0x18001AD78 (NlsConvertIntegerToString.c)
 *     OpenRegKeyForUser @ 0x180034CF0 (OpenRegKeyForUser.c)
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetTwoDigitYearInfo(ULONG a1, wchar_t *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbp
  unsigned int v7; // edi
  NTSTATUS v9; // eax
  void *v10; // rcx
  int RegValue; // ebx
  __int64 v12; // rcx
  size_t v13; // rdx
  __int64 v14; // [rsp+50h] [rbp+0h] BYREF

  v4 = (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_DWORD *)v4 = 0;
  v7 = 0;
  if ( OpenRegKeyForUser((PHANDLE)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8), 0LL, a4, 0x20019u, 0) < 0 )
    return 0LL;
  v9 = NlsConvertIntegerToString(a1, 0xAu, 0, (wchar_t *)(v4 + 48), 0x104u);
  v10 = *(void **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  if ( v9 )
  {
    NtClose(v10);
    return 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                       + 576;
  RegValue = QueryRegValue(
               v10,
               (const WCHAR *)(v4 + 48),
               (void **)(v4 + 16),
               0x214u,
               1,
               (_DWORD *)((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL));
  NtClose(*(HANDLE *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  if ( RegValue < 0 )
    return 0LL;
  v12 = *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
  if ( *(_DWORD *)(v12 + 12) > 2u )
  {
    if ( (*(_DWORD *)(v12 + 12) & 0xFFFFFFFE) >= 0xA0 )
      v13 = 80LL;
    else
      v13 = (unsigned __int64)*(unsigned int *)(v12 + 12) >> 1;
    if ( StringCchCopyW(a2, v13, (STRSAFE_LPCWSTR)(v12 + *(unsigned int *)(v12 + 8))) < 0 )
    {
      if ( *(_DWORD *)v4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10));
      return 0LL;
    }
    RtlInitUnicodeString((PUNICODE_STRING)(v4 + 32), a2);
    if ( !RtlUnicodeStringToInteger((PCUNICODE_STRING)(v4 + 32), 0xAu, (PULONG)(v4 + 24))
      && (unsigned int)(*(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) - 99) <= 0x26AC )
    {
      v7 = 1;
    }
  }
  if ( *(_DWORD *)v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10));
  return v7;
}
