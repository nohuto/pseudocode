/*
 * XREFs of DAD_DragMove @ 0x180255330
 * Callers:
 *     sub_18025538C @ 0x18025538C (sub_18025538C.c)
 *     sub_180566250 @ 0x180566250 (sub_180566250.c)
 * Callees:
 *     sub_180250DC0 @ 0x180250DC0 (sub_180250DC0.c)
 *     sub_1802542F8 @ 0x1802542F8 (sub_1802542F8.c)
 */

BOOL __stdcall DAD_DragMove(POINT pt)
{
  void *v1; // rdi
  BOOL v2; // ebx
  HWND v3; // rdx
  tagPOINT v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_1806D6918;
  v2 = 0;
  if ( qword_1806D6918 )
  {
    v3 = (HWND)*((_QWORD *)qword_1806D6918 + 3);
    v5 = pt;
    sub_1802542F8(*(_QWORD *)&pt, v3, &v5);
    return (int)sub_180250DC0((__int64)v1 + 8, &v5) >= 0;
  }
  return v2;
}
