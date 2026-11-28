/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x180071754
 * Callers:
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     NlsIsUserDefaultLocale @ 0x180041260 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180041560 (GetUserOverrideString.c)
 *     GetUserDefaultLCID @ 0x180041950 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     GetUserDefaultCalendarId @ 0x180041F88 (GetUserDefaultCalendarId.c)
 *     NlsUpdateLocale @ 0x1800C3E00 (NlsUpdateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall NlsInitIsInteractiveUserProcess()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  PSID *Heap; // rdi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v4[14]; // [rsp+38h] [rbp-50h] BYREF

  result = (unsigned int)gInteractiveLogonUserProcess;
  v1 = 0;
  if ( gInteractiveLogonUserProcess == -1 )
  {
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, v4, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_DWORD *)(gpServerNlsUserInfo + 1744) == v4[2] && *(_DWORD *)(gpServerNlsUserInfo + 1748) == v4[3] )
      {
        v1 = 1;
      }
      else
      {
        Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( Heap )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0
            && RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1752)) )
          {
            v1 = 1;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
      }
    }
    gInteractiveLogonUserProcess = v1;
    if ( v1 )
      word_18026D1B8 = 1;
    else
      word_18026D1B8 = 20;
    return v1;
  }
  return result;
}
