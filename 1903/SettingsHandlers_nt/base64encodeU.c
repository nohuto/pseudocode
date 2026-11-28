/*
 * XREFs of base64encodeU @ 0x180226750
 * Callers:
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180183658 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall base64encodeU(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // edx
  unsigned int v8; // r10d
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int8 v11; // bp
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // si
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r10
  __int64 v17; // r10
  unsigned int v18; // r11d

  v6 = 4 * ((a2 + 2) / 3) + 1;
  if ( !a4 && !a3 )
    return 0LL;
  if ( a4 < v6 )
    return 2147942414LL;
  v8 = 0;
  LODWORD(v9) = 0;
  if ( a2 )
  {
    do
    {
      v10 = (unsigned int)v9;
      v9 = (unsigned int)(v9 + 1);
      v11 = *(_BYTE *)(v10 + a1);
      if ( (unsigned int)v9 >= a2 )
      {
        v12 = 0;
      }
      else
      {
        _mm_lfence();
        v12 = *(_BYTE *)(v9 + a1);
        v9 = (unsigned int)(v9 + 1);
      }
      if ( (unsigned int)v9 >= a2 )
      {
        v13 = 0;
      }
      else
      {
        _mm_lfence();
        v13 = *(_BYTE *)(v9 + a1);
        LODWORD(v9) = v9 + 1;
      }
      v14 = v8;
      v15 = v8 + 1;
      *(_WORD *)(a3 + 2 * v14) = aAbcdefghijklmn_0[(unsigned __int64)v11 >> 2];
      *(_WORD *)(a3 + 2 * v15) = aAbcdefghijklmn_0[((unsigned __int64)v12 >> 4) | (16LL * (v11 & 3))];
      v16 = (unsigned int)(v15 + 1);
      *(_WORD *)(a3 + 2 * v16) = aAbcdefghijklmn_0[((unsigned __int64)v13 >> 6) | (4 * (v12 & 0xFu))];
      v17 = (unsigned int)(v16 + 1);
      *(_WORD *)(a3 + 2 * v17) = aAbcdefghijklmn_0[v13 & 0x3F];
      v8 = v17 + 1;
    }
    while ( (unsigned int)v9 < a2 );
  }
  v18 = a2 % 3 - 1;
  if ( v18 )
  {
    if ( v18 != 1 )
      goto LABEL_18;
  }
  else
  {
    *(_WORD *)(a3 + 2LL * (v8 - 2)) = 61;
  }
  *(_WORD *)(a3 + 2LL * (v8 - 1)) = 61;
LABEL_18:
  *(_WORD *)(a3 + 2LL * v8) = 0;
  return 0LL;
}
