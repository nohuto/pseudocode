/*
 * XREFs of swscanf_s @ 0x18000C498
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18007A354 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 *     ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801F0470 (-PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x18000B118 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18000C198 (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
