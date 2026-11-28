/*
 * XREFs of LfsValidatePinnedDataChecksums @ 0x1C005F808
 * Callers:
 *     LfsPinOrMapData @ 0x1C0180DC8 (LfsPinOrMapData.c)
 * Callees:
 *     LfsValidateLogPageChecksum @ 0x1C005F760 (LfsValidateLogPageChecksum.c)
 */

char __fastcall LfsValidatePinnedDataChecksums(__int64 a1, unsigned int *a2, int a3)
{
  ULONG v4; // esi
  char v5; // di
  unsigned int v6; // eax
  __int64 i; // rbp
  __int64 v8; // rcx
  __int16 v9; // ax
  bool v10; // zf

  v4 = 4096;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 40) )
    v4 = *(_DWORD *)(a1 + 40);
  v6 = (-v4 & (v4 + a3 - 1)) / v4;
  if ( v6 )
  {
    for ( i = v6; i; --i )
    {
      v8 = *a2;
      if ( (unsigned int)(v8 - 1) <= 0xFFFFFFFD )
      {
        v9 = *((_WORD *)a2 + 2);
        if ( !v9 || (v9 & 1) != 0 || (unsigned __int16)(v9 - 8) > 0x1F7u )
        {
          v10 = (_DWORD)v8 == ChkdskSign;
LABEL_12:
          if ( !v10 )
          {
            v5 = 0;
            *a2 = 1145127234;
          }
          goto LABEL_14;
        }
        if ( !LfsValidateLogPageChecksum(v8, (__int64)a2, v4) )
        {
          v10 = *a2 == ChkdskSign;
          goto LABEL_12;
        }
      }
LABEL_14:
      a2 = (unsigned int *)((char *)a2 + v4);
    }
  }
  return v5;
}
