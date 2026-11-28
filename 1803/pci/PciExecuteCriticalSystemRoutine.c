/*
 * XREFs of PciExecuteCriticalSystemRoutine @ 0x1C0007490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

ULONG_PTR __fastcall PciExecuteCriticalSystemRoutine(ULONG_PTR Argument)
{
  ULONG_PTR result; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Argument, 0xFFFFFFFF) == 1 )
  {
    *(_DWORD *)(Argument + 32) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(Argument + 8))(
                                   *(_QWORD *)(Argument + 16),
                                   *(_QWORD *)(Argument + 24));
    result = 0LL;
    *(_DWORD *)(Argument + 4) = 0;
  }
  else
  {
    while ( *(_DWORD *)(Argument + 4) )
      _mm_pause();
    return 0LL;
  }
  return result;
}
