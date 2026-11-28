/*
 * XREFs of FlpInitializeInterfaceSet @ 0x1C019D450
 * Callers:
 *     FlpInitializeProviderState @ 0x1C019D488 (FlpInitializeProviderState.c)
 *     Fl4lStart @ 0x1C01A95F0 (Fl4lStart.c)
 *     Fl6lStart @ 0x1C01A96B0 (Fl6lStart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpInitializeInterfaceSet(__int64 a1)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  result = a1 + 24;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  return result;
}
