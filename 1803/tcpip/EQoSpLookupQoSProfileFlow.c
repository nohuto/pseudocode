/*
 * XREFs of EQoSpLookupQoSProfileFlow @ 0x1C0141F5C
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0141AB0 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall EQoSpLookupQoSProfileFlow(
        __int64 a1,
        unsigned __int64 a2,
        volatile signed __int32 **a3)
{
  volatile signed __int32 **v3; // rcx
  volatile signed __int32 *result; // rax
  unsigned __int64 v5; // r9

  if ( a3 )
    *a3 = 0LL;
  v3 = (volatile signed __int32 **)(a1 + 88);
  for ( result = *v3; result != (volatile signed __int32 *)v3; result = *(volatile signed __int32 **)result )
  {
    v5 = *((_QWORD *)result + 3);
    if ( a2 <= v5 )
    {
      if ( a2 >= v5 )
      {
        _InterlockedIncrement(result + 4);
        return result;
      }
      break;
    }
  }
  if ( a3 )
    *a3 = result;
  return 0LL;
}
