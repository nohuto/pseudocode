/*
 * XREFs of RtlFreeCookedUrlComponents @ 0x1C014C690
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C0231750 (EQoSpPolicyParseUrl.c)
 *     RtlCookUrl @ 0x1C0232F08 (RtlCookUrl.c)
 * Callees:
 *     RtlFreeUrlString @ 0x1C014C70C (RtlFreeUrlString.c)
 */

__int64 __fastcall RtlFreeCookedUrlComponents(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 4);
  if ( (result & 1) != 0 )
  {
    RtlFreeUrlString(a1 + 16);
    result = *(unsigned int *)(a1 + 4);
  }
  if ( (result & 2) != 0 )
  {
    RtlFreeUrlString(a1 + 32);
    result = *(unsigned int *)(a1 + 4);
  }
  if ( (result & 4) != 0 )
  {
    RtlFreeUrlString(a1 + 48);
    result = *(unsigned int *)(a1 + 4);
  }
  if ( (result & 0x20) != 0 )
  {
    RtlFreeUrlString(a1 + 72);
    result = *(unsigned int *)(a1 + 4);
  }
  if ( (result & 0x40) != 0 )
  {
    RtlFreeUrlString(a1 + 88);
    result = *(unsigned int *)(a1 + 4);
  }
  if ( (result & 0x80u) != 0LL )
    result = RtlFreeUrlString(a1 + 104);
  *(_DWORD *)(a1 + 4) = 0;
  return result;
}
