/*
 * XREFs of FlpPCFClearFilter @ 0x1C01B06B8
 * Callers:
 *     Fl8pPCFClearAllFilters @ 0x1C01AE6AC (Fl8pPCFClearAllFilters.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01AF094 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01AF22C (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     FlpPCFLogEvent @ 0x1C01B0778 (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpPCFClearFilter(__int64 a1, unsigned int *a2, char a3)
{
  int v3; // eax
  __int64 result; // rax
  __int64 v8; // r8
  _DWORD v9[4]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  v9[1] = 0;
  v9[2] = 0;
  v9[3] = v3;
  v9[0] = 1048960;
  result = FlpNdisRequestUnderReference(a1, 0, 1u, 66088, (__int64)v9, 16, 0LL);
  v8 = (unsigned int)result;
  if ( (int)result < 0 )
  {
    result = *(unsigned int *)(a1 + 148);
    if ( ((result & 4) == 0 || a3) && (result & 8) == 0 )
      return FlpPCFLogEvent(a1, 3221229766LL, v8, *a2);
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
