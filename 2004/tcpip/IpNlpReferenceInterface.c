/*
 * XREFs of IpNlpReferenceInterface @ 0x1C014FCF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     IppFindInterfaceByRequest @ 0x1C0093750 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  void *v6; // r8

  v1 = *a1;
  if ( !IppFindInterfaceByRequest((__int64)a1) )
    return 3221226021LL;
  v4 = *v1;
  v5 = *(unsigned __int16 *)(v1[5] + 4);
  if ( a1[3] )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)((v5 << 6) + v4 + 532), 2u);
  }
  else
  {
    if ( !RoReferenceEx((volatile signed __int32 *)((v5 << 6) + v4 + 532)) )
    {
      IppDereferenceInterface(v6);
      return 3221226021LL;
    }
    a1[3] = (__int64 *)v6;
  }
  return 0LL;
}
