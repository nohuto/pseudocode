/*
 * XREFs of IdpCalloutClassifyV6 @ 0x1C02547A0
 * Callers:
 *     <none>
 * Callees:
 *     IdpFireDiagEvent @ 0x1C0253130 (IdpFireDiagEvent.c)
 *     IdpDoesAddrMatchPolicy @ 0x1C025506C (IdpDoesAddrMatchPolicy.c)
 *     IdpGetArrivalIfLuid @ 0x1C02550D0 (IdpGetArrivalIfLuid.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0255210 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 *     IdpIsIfLuidInternal @ 0x1C02553F8 (IdpIsIfLuidInternal.c)
 *     IdpIsIfLuidPublic @ 0x1C0255428 (IdpIsIfLuidPublic.c)
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x1C02554A8 (IdpOutboundCorpnetTrafficCalloutClassifyV6.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 */

__int64 __fastcall IdpCalloutClassifyV6(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebp
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v14[0] = 0LL;
  v7 = 1;
  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    result = IdpShouldSkipClassifyV6();
    if ( (_DWORD)result )
    {
LABEL_8:
      *a7 = 4098;
      return result;
    }
    result = IdpGetArrivalIfLuid(a3, a1, v14);
    if ( result )
    {
LABEL_15:
      a7[6] &= ~1u;
      *a7 = 4097;
      return IdpFireDiagEvent(a1, v7, result, a3);
    }
    if ( (unsigned int)IdpIsIfLuidPublic(v14[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
    {
      result = IdpDoesAddrMatchPolicy(a1, 1LL, v12);
      if ( (_DWORD)result )
      {
        result = IdpInboundInternetTrafficCalloutClassifyV6(a1, a3, a5);
        goto LABEL_7;
      }
    }
    else
    {
      result = IdpIsIfLuidInternal();
      if ( (_DWORD)result )
      {
        if ( *(_DWORD *)(a2 + 544) != 23 )
        {
          v7 = 0;
          result = IdpDoesAddrMatchPolicy(a1, 0LL, v13);
          if ( (_DWORD)result )
          {
            result = IdpOutboundCorpnetTrafficCalloutClassifyV6(a1, a3, a5);
LABEL_7:
            if ( !result )
              goto LABEL_8;
            goto LABEL_15;
          }
        }
      }
    }
    *a7 = 8198;
  }
  return result;
}
