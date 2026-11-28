/*
 * XREFs of sub_18055AC88 @ 0x18055AC88
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803A576C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055AC88(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))qword_1806D5C28;
  if ( qword_1806D5C28 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C28, "ImageList_AddMasked");
    v3 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))qword_1806D5C28;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
