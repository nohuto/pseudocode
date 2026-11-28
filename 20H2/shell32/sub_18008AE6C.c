/*
 * XREFs of sub_18008AE6C @ 0x18008AE6C
 * Callers:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_18002C45C @ 0x18002C45C (sub_18002C45C.c)
 *     sub_18008AEEC @ 0x18008AEEC (sub_18008AEEC.c)
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_1802118FC @ 0x1802118FC (sub_1802118FC.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803A576C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_1803C1620 @ 0x1803C1620 (sub_1803C1620.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18008AE6C(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5))(_QWORD, _QWORD, _QWORD, _QWORD, int)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rax

  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))qword_1806D5A60;
  if ( qword_1806D5A60 == -1 )
  {
    sub_18008B168(&qword_1806D5A60, "ImageList_Create");
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))qword_1806D5A60;
  }
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))result(a1, a2, a3, a4, a5);
  return result;
}
