/*
 * XREFs of NtfsUpdateGlobalRepairFlags @ 0x1C005344C
 * Callers:
 *     NtfsSortFileRecord @ 0x1C0052D88 (NtfsSortFileRecord.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateGlobalRepairFlags(__int64 a1, __int64 a2)
{
  int result; // eax

  result = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 192 )
  {
    *(_DWORD *)(a2 + 12) |= 0x400u;
  }
  else if ( result == 64 )
  {
    *(_DWORD *)(a2 + 12) |= 0x800u;
  }
  else if ( result == 128 )
  {
    *(_DWORD *)(a2 + 12) |= 0x1000u;
  }
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    result = *(_DWORD *)(a2 + 12) | 0x200;
    *(_DWORD *)(a2 + 12) = result;
    if ( *(_DWORD *)a1 == 128 )
    {
      result |= 0x100u;
      *(_DWORD *)(a2 + 12) = result;
    }
  }
  return result;
}
