/*
 * XREFs of RtlFreeUrlString @ 0x1C0176770
 * Callers:
 *     RtlFreeCookedUrlComponents @ 0x1C01766F4 (RtlFreeCookedUrlComponents.c)
 *     EQoSpPolicyParseUrl @ 0x1C0233AB8 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFreeUrlString(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = (void *)a1[1];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    result = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
