/*
 * XREFs of NtfsUpdateFileTimestampsForAccess @ 0x1C00E550C
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsMdlReadA @ 0x1C00E4D60 (NtfsMdlReadA.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  __int64 result; // rax
  __int64 v5; // r11
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_1C009075C & 1) == 0 || (v3 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
    v6 = MEMORY[0xFFFFF78000000014];
    v8 = MEMORY[0xFFFFF78000000014];
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, &v8);
    if ( (v3 & 1) == 0 )
      *(_QWORD *)(v7 + 192) = v6;
  }
  else
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  *(_DWORD *)(v5 + 80) |= 0x80000u;
  return result;
}
