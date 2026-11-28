/*
 * XREFs of sub_18055A820 @ 0x18055A820
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803A576C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055A820(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5))(__int64, __int64, _QWORD, __int64, int)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64, int); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int))qword_1806D5BF8;
  if ( qword_1806D5BF8 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BF8, (const CHAR *)8);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int))qword_1806D5BF8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int))result(a1, a2, a3, a4, a5);
  return result;
}
