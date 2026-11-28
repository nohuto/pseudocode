/*
 * XREFs of sub_18055AC18 @ 0x18055AC18
 * Callers:
 *     sub_1802118FC @ 0x1802118FC (sub_1802118FC.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803A576C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055AC18(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5C48;
  if ( qword_1806D5C48 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C48, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5C48;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
