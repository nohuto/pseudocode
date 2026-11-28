/*
 * XREFs of Fl68MapAddress @ 0x1C0034090
 * Callers:
 *     <none>
 * Callees:
 *     Fl68pMapMulticastAddress @ 0x1C0032C00 (Fl68pMapMulticastAddress.c)
 */

_BOOL8 __fastcall Fl68MapAddress(_QWORD *a1)
{
  __int64 v1; // r8
  int v2; // eax
  _BYTE *v3; // rdx

  v1 = *(_QWORD *)(*a1 + 40LL);
  if ( (*(_DWORD *)(v1 + 148) & 8) != 0 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  a1[3] = *(_QWORD *)(*a1 + 80LL);
  v2 = *(_DWORD *)(v1 + 216);
  if ( v2 == 9 || v2 > 17 && v2 <= 19 )
    return 0LL;
  v3 = (_BYTE *)a1[1];
  if ( *v3 != 0xFF )
    return 1LL;
  return Fl68pMapMulticastAddress(a1[2], v3, v1);
}
