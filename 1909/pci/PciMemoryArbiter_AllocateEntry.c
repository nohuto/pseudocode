/*
 * XREFs of PciMemoryArbiter_AllocateEntry @ 0x1C004DA40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     ArbAllocateEntry @ 0x1C004DA80 (ArbAllocateEntry.c)
 */

__int64 __fastcall PciMemoryArbiter_AllocateEntry(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int Entry; // eax
  __int64 v3; // r8
  int v4; // ecx
  unsigned int v5; // edi
  __int64 v7; // r8

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  Entry = ArbAllocateEntry();
  v4 = *(_DWORD *)(v1 + 1184);
  v5 = Entry;
  if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
  {
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(v1 + 1232))(*(_QWORD *)(v1 + 1192), 3LL, v3);
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(v1 + 1232))(*(_QWORD *)(v1 + 1192), 2LL, v7);
  }
  return v5;
}
