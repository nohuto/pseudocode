/*
 * XREFs of crc32 @ 0x1801899C0
 * Callers:
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18009D2B8 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801F5F28 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x1801F64E4 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall crc32(int a1, _BYTE *a2, unsigned int a3)
{
  _BYTE *v3; // r10
  unsigned int v5; // r9d
  unsigned __int64 v6; // r11
  __int64 v7; // rbx
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // cl

  v3 = a2;
  if ( !a2 )
    return 0LL;
  v5 = ~a1;
  if ( a3 >= 8 )
  {
    v6 = (unsigned __int64)a3 >> 3;
    do
    {
      v7 = 8LL;
      do
      {
        v8 = v5 ^ *v3++;
        v5 = (v5 >> 8) ^ dword_18024E510[v8];
        --v7;
      }
      while ( v7 );
      a3 -= 8;
      --v6;
    }
    while ( v6 );
  }
  for ( ; a3; --a3 )
  {
    v9 = v5 ^ *v3++;
    v5 = (v5 >> 8) ^ dword_18024E510[v9];
  }
  return ~v5;
}
