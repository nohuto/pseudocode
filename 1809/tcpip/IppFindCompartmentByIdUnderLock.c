/*
 * XREFs of IppFindCompartmentByIdUnderLock @ 0x1C00A51F4
 * Callers:
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00BE0F4 (IppFindOrCreateCompartmentById.c)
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
