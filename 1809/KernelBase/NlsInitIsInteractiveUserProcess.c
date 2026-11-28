/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x1800732F0
 * Callers:
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetUserDefaultLCID @ 0x18003D450 (GetUserDefaultLCID.c)
 *     NlsUpdateLocale @ 0x1800C5360 (NlsUpdateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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
      word_180268438 = 1;
    else
      word_180268438 = 20;
    return v1;
  }
  return result;
}
