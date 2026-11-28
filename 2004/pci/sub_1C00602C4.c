/*
 * XREFs of sub_1C00602C4 @ 0x1C00602C4
 * Callers:
 *     sub_1C004CDEC @ 0x1C004CDEC (sub_1C004CDEC.c)
 *     sub_1C006009C @ 0x1C006009C (sub_1C006009C.c)
 * Callees:
 *     sub_1C006016C @ 0x1C006016C (sub_1C006016C.c)
 */

void __fastcall sub_1C00602C4(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rcx

  if ( a1 )
  {
    v2 = a2;
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 144);
      if ( !v4 )
        break;
      if ( v2 <= (unsigned __int8)*(_DWORD *)(v3 + 296) )
        break;
      sub_1C006016C(v4, v2);
      v3 = *(_QWORD *)(v3 + 104);
    }
    while ( v3 );
  }
}
