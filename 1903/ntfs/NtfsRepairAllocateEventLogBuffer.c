/*
 * XREFs of NtfsRepairAllocateEventLogBuffer @ 0x1C021FEC0
 * Callers:
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsRepairAllocateEventLogBuffer(_DWORD *a1)
{
  unsigned int i; // ebx
  PVOID result; // rax

  for ( i = 65520; i >= 0x1800; i >>= 1 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, i, 0x4846744Eu);
    if ( result )
      break;
  }
  *a1 = result != 0LL ? i : 0;
  return result;
}
