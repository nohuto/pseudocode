/*
 * XREFs of PinAttributeForRestart @ 0x1C020A0D4
 * Callers:
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 */

BOOLEAN __fastcall PinAttributeForRestart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG a4,
        PVOID *a5,
        PVOID *a6,
        __int64 *a7)
{
  LARGE_INTEGER v11; // r8
  ULONG v12; // r9d

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11.QuadPart = (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480));
  if ( *(_DWORD *)(a2 + 348) <= 0x1000u )
  {
    if ( a4 )
      v12 = a4;
    else
      v12 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480)) - (*(unsigned __int16 *)(a3 + 20) << 9);
  }
  else
  {
    v12 = 4096 - (v11.LowPart & 0xFFF);
  }
  if ( !a4 && *(_DWORD *)(*a7 + 240) == 160 && v12 < *(_DWORD *)(*a7 + 704) )
  {
    *(_DWORD *)(a1 + 416) = 79;
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972094, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x210001E177ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1972094LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972094LL);
  }
  if ( v12 > 4096 - (v11.LowPart & 0xFFF) || a4 && v12 < a4 )
  {
    *(_DWORD *)(a1 + 416) = 79;
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972110, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x211001E178ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1972110LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972110LL);
  }
  return NtfsPinStream(a1, *a7, v11, v12, a5, a6);
}
