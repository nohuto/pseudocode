/*
 * XREFs of sub_180350490 @ 0x180350490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180350490(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_DWORD *)(v1 + 80) & 0x200000) != 0 )
      return (*(_BYTE *)(v1 + 76) & 8) != 0;
  }
  return result;
}
