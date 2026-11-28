/*
 * XREFs of sub_18012D610 @ 0x18012D610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18057EF60 @ 0x18057EF60 (sub_18057EF60.c)
 *     sub_180581CEC @ 0x180581CEC (sub_180581CEC.c)
 *     sub_180582104 @ 0x180582104 (sub_180582104.c)
 */

__int64 __fastcall sub_18012D610(__int64 a1)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)sub_180581CEC(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24)) < 0 )
    sub_1801E13B8(retaddr, 522LL, "shell\\shell32\\banners\\datamodel.cpp");
  result = sub_180582104(*(_QWORD *)(a1 + 16), 0LL, *(unsigned int *)(a1 + 24));
  if ( !result )
    return sub_18057EF60(*(_QWORD *)(a1 + 16));
  return result;
}
