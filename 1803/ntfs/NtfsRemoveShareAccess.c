/*
 * XREFs of NtfsRemoveShareAccess @ 0x1C0138F14
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsSyncLinkShareAccess @ 0x1C00ADAB4 (NtfsSyncLinkShareAccess.c)
 */

unsigned __int64 __fastcall NtfsRemoveShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int64 result; // rax
  int v8; // eax

  v5 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
    goto LABEL_6;
  if ( !a4 )
  {
    if ( *(_WORD *)(a3 + 248) || (v6 = *(_DWORD *)(a3 + 240), v6 != 128) && (v6 || (*(_DWORD *)(a3 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 240) != 160 )
        goto LABEL_7;
    }
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
LABEL_6:
    if ( !a4 )
      goto LABEL_7;
  }
  if ( !*(_WORD *)(a3 + 248) )
  {
    v8 = *(_DWORD *)(a3 + 240);
    if ( v8 == 128 || !v8 && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
      v5 = a4 + 36;
  }
LABEL_7:
  result = IoRemoveLinkShareAccess(a1, a3 + 212, v5);
  if ( v5 )
  {
    result = *(_QWORD *)(a4 + 192);
    if ( (unsigned __int8)((*(_BYTE *)(result + 65) & 3) - 1) <= 1u )
      return NtfsSyncLinkShareAccess(a4, *(_QWORD *)(a4 + 48), 0);
  }
  return result;
}
