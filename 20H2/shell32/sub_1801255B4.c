/*
 * XREFs of sub_1801255B4 @ 0x1801255B4
 * Callers:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18012562C @ 0x18012562C (sub_18012562C.c)
 *     sub_180125C04 @ 0x180125C04 (sub_180125C04.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *sub_1801255B4()
{
  void *v0; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v0 = sub_1801119B0(0x10uLL);
  if ( v0 )
    v0 = (void *)sub_18012562C(v0);
  if ( !v0 )
  {
    sub_180125C04(retaddr);
    __debugbreak();
  }
  qword_1806D8C30 = v0;
  return &qword_1806D8C30;
}
