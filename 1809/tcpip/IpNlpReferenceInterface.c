/*
 * XREFs of IpNlpReferenceInterface @ 0x1C00DB6C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     IppFindInterfaceByRequest @ 0x1C00B1AA4 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  void *v5; // r8

  v1 = (_QWORD *)*a1;
  if ( IppFindInterfaceByRequest((__int64)a1) )
  {
    v3 = *(unsigned __int16 *)(v1[5] + 4LL);
    if ( a1[3] )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(*v1 + 72 * v3 + 548), 2u);
      return 0LL;
    }
    if ( RoReferenceEx((volatile signed __int32 *)(*v1 + 72 * v3 + 548)) )
    {
      a1[3] = v5;
      return 0LL;
    }
    IppDereferenceInterface(v5);
  }
  return 3221226021LL;
}
