/*
 * XREFs of sub_18008B0F8 @ 0x18008B0F8
 * Callers:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_18008AEEC @ 0x18008AEEC (sub_18008AEEC.c)
 *     sub_1802EFEB4 @ 0x1802EFEB4 (sub_1802EFEB4.c)
 *     sub_1803A6D04 @ 0x1803A6D04 (sub_1803A6D04.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_1803C1620 @ 0x1803C1620 (sub_1803C1620.c)
 *     sub_1804D8A48 @ 0x1804D8A48 (sub_1804D8A48.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008B0F8(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, _QWORD, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))qword_1806D5A50;
  if ( qword_1806D5A50 == -1 )
  {
    sub_18008B168(&qword_1806D5A50, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))qword_1806D5A50;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
