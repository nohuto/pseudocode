/*
 * XREFs of sub_140052F68 @ 0x140052F68
 * Callers:
 *     sub_1400098B0 @ 0x1400098B0 (sub_1400098B0.c)
 *     sub_140051F5C @ 0x140051F5C (sub_140051F5C.c)
 *     sub_1400520F4 @ 0x1400520F4 (sub_1400520F4.c)
 *     sub_140060220 @ 0x140060220 (sub_140060220.c)
 *     sub_1400611AC @ 0x1400611AC (sub_1400611AC.c)
 *     sub_140061490 @ 0x140061490 (sub_140061490.c)
 *     sub_140072FA0 @ 0x140072FA0 (sub_140072FA0.c)
 *     sub_140073250 @ 0x140073250 (sub_140073250.c)
 *     sub_140080E28 @ 0x140080E28 (sub_140080E28.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140052F68(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  LODWORD(v2) = 0;
  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
  }
  if ( !a2 )
    a2 = &unk_14008AACA;
  *(_DWORD *)(a1 + 12) = 0;
  result = (unsigned int)(v2 + 1);
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
