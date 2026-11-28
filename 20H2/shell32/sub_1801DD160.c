/*
 * XREFs of sub_1801DD160 @ 0x1801DD160
 * Callers:
 *     sub_1801DFF60 @ 0x1801DFF60 (sub_1801DFF60.c)
 *     sub_1802613E0 @ 0x1802613E0 (sub_1802613E0.c)
 *     sub_1803DD1AC @ 0x1803DD1AC (sub_1803DD1AC.c)
 *     sub_1803E1D50 @ 0x1803E1D50 (sub_1803E1D50.c)
 *     sub_1803E25A0 @ 0x1803E25A0 (sub_1803E25A0.c)
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 *     sub_180534548 @ 0x180534548 (sub_180534548.c)
 *     sub_18055DD20 @ 0x18055DD20 (sub_18055DD20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 *__fastcall sub_1801DD160(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180021C14(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_18001D3AC(&v5);
  }
  return a1;
}
