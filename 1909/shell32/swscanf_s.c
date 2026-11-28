/*
 * XREFs of swscanf_s @ 0x180107030
 * Callers:
 *     ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x1800E571C (-ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z.c)
 *     ?_EnumIniEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x180385DC8 (-_EnumIniEntries@CINIPropStg@@IEAAJPEAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_t.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x180105994 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x180106E82 (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
