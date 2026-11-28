/*
 * XREFs of NtfsRemoveShareAccess @ 0x1C00B2AA0
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsSyncLinkShareAccess @ 0x1C00B2B8C (NtfsSyncLinkShareAccess.c)
 */

__int64 __fastcall NtfsRemoveShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v6; // eax
  __int64 result; // rax
  int v8; // eax

  v4 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
      goto LABEL_6;
    goto LABEL_3;
  }
  if ( a4 )
  {
LABEL_3:
    if ( !*(_WORD *)(a3 + 248) )
    {
      v6 = *(_DWORD *)(a3 + 240);
      if ( v6 == 128 || !v6 && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        v4 = a4 + 36;
    }
    goto LABEL_6;
  }
  if ( !*(_WORD *)(a3 + 248) && ((v8 = *(_DWORD *)(a3 + 240), v8 == 128) || !v8 && (*(_DWORD *)(a3 + 184) & 0x10) != 0)
    || *(_DWORD *)(a3 + 240) == 160 )
  {
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
  }
LABEL_6:
  result = IoRemoveLinkShareAccess(a1, a3 + 212, v4);
  if ( v4 )
  {
    result = *(_QWORD *)(a4 + 192);
    if ( (unsigned __int8)((*(_BYTE *)(result + 65) & 3) - 1) <= 1u )
      return NtfsSyncLinkShareAccess(a4, *(_QWORD *)(a4 + 48), 0LL);
  }
  return result;
}
