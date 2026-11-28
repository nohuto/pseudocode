/*
 * XREFs of IppFindCompartmentByIdUnderLock @ 0x1C00971EC
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00AD458 (IppFindOrCreateCompartmentById.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindCompartmentByIdUnderLock(__int64 a1, int a2)
{
  _QWORD **v2; // r8
  _QWORD *i; // rcx
  volatile signed __int32 *result; // rax

  v2 = (_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL * (a2 & (unsigned int)(*(_DWORD *)(a1 + 4) - 1)));
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    result = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == a2 )
    {
      _InterlockedIncrement(result + 8);
      return result;
    }
  }
  return 0LL;
}
