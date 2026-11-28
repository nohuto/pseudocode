/*
 * XREFs of RtlFreeUrlString @ 0x1C014C70C
 * Callers:
 *     RtlFreeCookedUrlComponents @ 0x1C014C690 (RtlFreeCookedUrlComponents.c)
 *     EQoSpPolicyParseUrl @ 0x1C0231750 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlFreeUrlString(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
