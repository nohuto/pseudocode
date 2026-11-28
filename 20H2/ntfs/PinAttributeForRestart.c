/*
 * XREFs of PinAttributeForRestart @ 0x1C01743E0
 * Callers:
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 * Callees:
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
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
  v11.QuadPart = (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488));
  if ( *(_DWORD *)(a2 + 356) > 0x1000u )
  {
    v12 = 4096 - (v11.LowPart & 0xFFF);
  }
  else if ( a4 )
  {
    v12 = a4;
  }
  else
  {
    v12 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488)) - (*(unsigned __int16 *)(a3 + 20) << 9);
  }
  return NtfsPinStream(a1, *a7, v11, v12, a5, a6);
}
