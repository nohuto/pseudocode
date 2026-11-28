/*
 * XREFs of crc32 @ 0x1800C8618
 * Callers:
 *     deflate @ 0x1800C49B0 (deflate.c)
 *     deflate_common @ 0x1800C5340 (deflate_common.c)
 *     lz77_encode_in @ 0x1800C5994 (lz77_encode_in.c)
 *     inflate @ 0x1800C5F40 (inflate.c)
 *     read_buf @ 0x180107CD0 (read_buf.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18013E4B0 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A76B0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x1802A7C6C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall crc32(unsigned int a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( !a2 )
    return 0LL;
  ((void (__fastcall *)(__int64, _QWORD, unsigned int *))g_pfnIppsCRC32_8u)(a2, a3, &v4);
  return v4;
}
