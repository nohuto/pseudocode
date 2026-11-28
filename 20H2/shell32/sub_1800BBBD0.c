/*
 * XREFs of sub_1800BBBD0 @ 0x1800BBBD0
 * Callers:
 *     sub_1803D9CE4 @ 0x1803D9CE4 (sub_1803D9CE4.c)
 *     sub_1803D9D84 @ 0x1803D9D84 (sub_1803D9D84.c)
 *     sub_1803DA0F4 @ 0x1803DA0F4 (sub_1803DA0F4.c)
 *     sub_1803DA288 @ 0x1803DA288 (sub_1803DA288.c)
 *     sub_1803DAE3C @ 0x1803DAE3C (sub_1803DAE3C.c)
 *     sub_1803DBEF0 @ 0x1803DBEF0 (sub_1803DBEF0.c)
 *     sub_1803DBFDC @ 0x1803DBFDC (sub_1803DBFDC.c)
 *     sub_1803DC1AC @ 0x1803DC1AC (sub_1803DC1AC.c)
 *     sub_1803DC468 @ 0x1803DC468 (sub_1803DC468.c)
 *     sub_1803DC4A4 @ 0x1803DC4A4 (sub_1803DC4A4.c)
 *     sub_1803DC4E8 @ 0x1803DC4E8 (sub_1803DC4E8.c)
 *     sub_1803DCDF0 @ 0x1803DCDF0 (sub_1803DCDF0.c)
 *     sub_1803DD288 @ 0x1803DD288 (sub_1803DD288.c)
 *     sub_1803E198C @ 0x1803E198C (sub_1803E198C.c)
 *     sub_18049C87C @ 0x18049C87C (sub_18049C87C.c)
 *     sub_1804A2B44 @ 0x1804A2B44 (sub_1804A2B44.c)
 *     sub_1804A3068 @ 0x1804A3068 (sub_1804A3068.c)
 *     sub_1804A4850 @ 0x1804A4850 (sub_1804A4850.c)
 *     sub_1804A4C98 @ 0x1804A4C98 (sub_1804A4C98.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BBBD0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860(a1 + 12);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
