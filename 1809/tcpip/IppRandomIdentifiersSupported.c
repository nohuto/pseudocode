/*
 * XREFs of IppRandomIdentifiersSupported @ 0x1C00E46B4
 * Callers:
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppRandomIdentifiersSupported(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( *(_BYTE *)(a1 + 19712) )
    return (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 0x80u) != 0;
  return v2;
}
