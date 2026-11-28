/*
 * XREFs of NtfsCheckIndexBuffer @ 0x1C01D16E4
 * Callers:
 *     DoAction @ 0x1C0119C3C (DoAction.c)
 * Callees:
 *     NtfsCheckIndexHeader @ 0x1C01D175C (NtfsCheckIndexHeader.c)
 */

char __fastcall NtfsCheckIndexBuffer(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)a2 == IndexSignature
    && *(_WORD *)(a2 + 4) <= 0x1EEu
    && (v5 = *(_DWORD *)(a1 + 704), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 == v5) )
  {
    if ( (unsigned __int8)NtfsCheckIndexHeader(a2 + 24, (unsigned int)(v5 - 24), &v7) )
      return 1;
    if ( a3 )
      *a3 = v7 + 24;
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
