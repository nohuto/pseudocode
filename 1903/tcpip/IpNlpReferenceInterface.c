/*
 * XREFs of IpNlpReferenceInterface @ 0x1C00CD570
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     IppFindInterfaceByRequest @ 0x1C0092454 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rdx
  unsigned __int16 v4; // cx
  __int64 *v6; // r8

  v1 = *a1;
  if ( IppFindInterfaceByRequest((__int64)a1) )
  {
    v3 = *v1;
    v4 = *(_WORD *)(v1[5] + 4);
    if ( a1[3] )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(((unsigned __int64)v4 << 6) + v3 + 532), 2u);
      return 0LL;
    }
    if ( RoReferenceEx((volatile signed __int32 *)(((unsigned __int64)v4 << 6) + v3 + 532)) )
    {
      a1[3] = v6;
      return 0LL;
    }
    IppDereferenceInterface(v6);
  }
  return 3221226021LL;
}
