/*
 * XREFs of sub_180026244 @ 0x180026244
 * Callers:
 *     sub_18002C310 @ 0x18002C310 (sub_18002C310.c)
 *     sub_18011DBF4 @ 0x18011DBF4 (sub_18011DBF4.c)
 *     sub_1801E3910 @ 0x1801E3910 (sub_1801E3910.c)
 *     sub_1801EA4A0 @ 0x1801EA4A0 (sub_1801EA4A0.c)
 *     sub_180272B7C @ 0x180272B7C (sub_180272B7C.c)
 *     sub_180273C5C @ 0x180273C5C (sub_180273C5C.c)
 *     sub_1802EAF10 @ 0x1802EAF10 (sub_1802EAF10.c)
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_180366F70 @ 0x180366F70 (sub_180366F70.c)
 *     sub_180369024 @ 0x180369024 (sub_180369024.c)
 *     sub_180390600 @ 0x180390600 (sub_180390600.c)
 *     sub_180391074 @ 0x180391074 (sub_180391074.c)
 *     sub_180391DF0 @ 0x180391DF0 (sub_180391DF0.c)
 *     sub_180393518 @ 0x180393518 (sub_180393518.c)
 *     sub_18039546C @ 0x18039546C (sub_18039546C.c)
 *     sub_180396E78 @ 0x180396E78 (sub_180396E78.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 *     sub_1803F3698 @ 0x1803F3698 (sub_1803F3698.c)
 *     sub_1803F48F0 @ 0x1803F48F0 (sub_1803F48F0.c)
 *     sub_1803F4DB4 @ 0x1803F4DB4 (sub_1803F4DB4.c)
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     sub_1803FCA90 @ 0x1803FCA90 (sub_1803FCA90.c)
 *     sub_1803FCCF4 @ 0x1803FCCF4 (sub_1803FCCF4.c)
 *     sub_1803FE600 @ 0x1803FE600 (sub_1803FE600.c)
 *     sub_1803FF2D0 @ 0x1803FF2D0 (sub_1803FF2D0.c)
 *     sub_180402B08 @ 0x180402B08 (sub_180402B08.c)
 *     sub_1804043EC @ 0x1804043EC (sub_1804043EC.c)
 *     sub_1804045A0 @ 0x1804045A0 (sub_1804045A0.c)
 *     sub_180404D40 @ 0x180404D40 (sub_180404D40.c)
 *     sub_180404F48 @ 0x180404F48 (sub_180404F48.c)
 *     sub_180405684 @ 0x180405684 (sub_180405684.c)
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 *     sub_18041233C @ 0x18041233C (sub_18041233C.c)
 *     sub_18041DC6C @ 0x18041DC6C (sub_18041DC6C.c)
 *     sub_18049BA40 @ 0x18049BA40 (sub_18049BA40.c)
 *     sub_18049BB08 @ 0x18049BB08 (sub_18049BB08.c)
 *     sub_18049C950 @ 0x18049C950 (sub_18049C950.c)
 *     sub_18049D480 @ 0x18049D480 (sub_18049D480.c)
 *     sub_18049DA10 @ 0x18049DA10 (sub_18049DA10.c)
 *     sub_18049DEF0 @ 0x18049DEF0 (sub_18049DEF0.c)
 *     sub_18049E100 @ 0x18049E100 (sub_18049E100.c)
 *     sub_18049EA50 @ 0x18049EA50 (sub_18049EA50.c)
 *     sub_18049EC20 @ 0x18049EC20 (sub_18049EC20.c)
 *     sub_18049EF00 @ 0x18049EF00 (sub_18049EF00.c)
 *     sub_18049F4F8 @ 0x18049F4F8 (sub_18049F4F8.c)
 *     sub_1804A9C60 @ 0x1804A9C60 (sub_1804A9C60.c)
 *     sub_1804ABC68 @ 0x1804ABC68 (sub_1804ABC68.c)
 *     sub_1804FEE44 @ 0x1804FEE44 (sub_1804FEE44.c)
 *     sub_18056451C @ 0x18056451C (sub_18056451C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180026244(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
