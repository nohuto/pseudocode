/*
 * XREFs of IpNlpReferenceInterface @ 0x1C0147130
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C0089760 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v4; // rax
  void *v5; // r8

  v1 = (_QWORD *)*a1;
  if ( !IppFindInterfaceByRequest((__int64)a1) )
    return 3221226021LL;
  v4 = v1[5];
  if ( a1[3] )
  {
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v4 + 4) << 6) + *v1 + 548),
      2u);
  }
  else
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(*v1 + 548LL + ((unsigned __int64)*(unsigned __int16 *)(v4 + 4) << 6))) )
    {
      IppDereferenceInterface(v5);
      return 3221226021LL;
    }
    a1[3] = v5;
  }
  return 0LL;
}
