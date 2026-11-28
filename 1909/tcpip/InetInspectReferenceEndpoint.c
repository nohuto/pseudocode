/*
 * XREFs of InetInspectReferenceEndpoint @ 0x1C0132F50
 * Callers:
 *     WfpAleAcquireStackEndpoint @ 0x1C015BC60 (WfpAleAcquireStackEndpoint.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1C015C7D0 (AleDuplicateDeactivateNotifyContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectReferenceEndpoint(volatile signed __int32 *a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 2 )
  {
    _InterlockedIncrement(a1 + 6);
  }
  else if ( a2 == 3 )
  {
    _InterlockedIncrement(a1 + 26);
  }
  else
  {
    result = (unsigned int)(a2 - 4);
    if ( (unsigned int)result <= 1 )
      _InterlockedIncrement(a1 + 4);
  }
  return result;
}
