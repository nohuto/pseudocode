/*
 * XREFs of EQoSpLookupQoSProfileFlow @ 0x1C00B2E5C
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2C54 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0174EAC (EQoSUpdateQoSProfile.c)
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

  if ( a3 )
    *a3 = 0LL;
  v3 = (volatile signed __int32 **)(a1 + 88);
  for ( result = *v3; result != (volatile signed __int32 *)v3; result = *(volatile signed __int32 **)result )
  {
    if ( a2 <= *((_QWORD *)result + 3) )
    {
      if ( a2 >= *((_QWORD *)result + 3) )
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
