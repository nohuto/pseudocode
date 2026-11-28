/*
 * XREFs of crc32 @ 0x1801EBDA4
 * Callers:
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800A8744 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     inflate @ 0x1801E8168 (inflate.c)
 *     deflate @ 0x1801E9A78 (deflate.c)
 *     lz77_encode_in @ 0x1801EBB44 (lz77_encode_in.c)
 *     read_buf @ 0x1801EBD0C (read_buf.c)
 *     ZippFileWriterWriteCompressedData @ 0x18028BFA0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x18028C56C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall crc32(unsigned int a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  result = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(__int64, _QWORD, unsigned int *))g_pfnIppsCRC32_8u)(a2, a3, &v4);
    return v4;
  }
  return result;
}
