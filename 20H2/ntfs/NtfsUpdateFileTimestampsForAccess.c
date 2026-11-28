/*
 * XREFs of NtfsUpdateFileTimestampsForAccess @ 0x1C011C170
 * Callers:
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsMdlReadA @ 0x1C0115730 (NtfsMdlReadA.c)
 *     NtfsOffloadRead @ 0x1C0147200 (NtfsOffloadRead.c)
 *     NtfsQueryViewIndex @ 0x1C019B3E8 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE890 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_1C0096754 & 1) == 0 || (v3 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
    v4 = MEMORY[0xFFFFF78000000014];
    v8 = MEMORY[0xFFFFF78000000014];
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, &v8);
    if ( (v3 & 1) == 0 )
      *(_QWORD *)(v6 + 192) = v4;
  }
  else
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  *(_DWORD *)(v7 + 80) |= 0x80000u;
  return result;
}
