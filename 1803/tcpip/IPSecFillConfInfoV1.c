/*
 * XREFs of IPSecFillConfInfoV1 @ 0x1C022EB60
 * Callers:
 *     IPSecFillSecAssocAndKeyV1 @ 0x1C022ED4C (IPSecFillSecAssocAndKeyV1.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall IPSecFillConfInfoV1(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  int v6; // eax
  unsigned int v7; // edi

  *a3 = 2;
  if ( *(_BYTE *)a2 == 1 )
  {
    v6 = 1;
  }
  else if ( *(_BYTE *)a2 == 2 )
  {
    v6 = 3;
  }
  else
  {
    v6 = 0;
  }
  a3[5] = v6;
  a3[7] = *((unsigned __int8 *)&unk_1C01E1E6A + 48 * *(unsigned __int8 *)(a2 + 1));
  v7 = *(unsigned __int16 *)(a2 + 8);
  a3[6] = v7;
  memmove((void *)(a6 + a5), *(const void **)(a2 + 16), v7);
  return v7 + a5;
}
