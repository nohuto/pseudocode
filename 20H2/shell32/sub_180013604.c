/*
 * XREFs of sub_180013604 @ 0x180013604
 * Callers:
 *     sub_18001327C @ 0x18001327C (sub_18001327C.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 *     sub_1805865C4 @ 0x1805865C4 (sub_1805865C4.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E0F4 @ 0x18007E0F4 (sub_18007E0F4.c)
 */

__int64 __fastcall sub_180013604(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v7; // eax
  int v8; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  while ( v3 < *(_QWORD *)(a1 + 88) )
  {
    v7 = sub_18007E0F4((a2 + 16) & -(__int64)(a2 != 0), *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v3) + 16LL);
    v8 = v7;
    if ( v7 < 0 )
      sub_18006CA9C(
        retaddr,
        79LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (unsigned int)v7);
    else
      v8 = 0;
    if ( v8 < 0 )
    {
      v10 = 162LL;
      goto LABEL_11;
    }
    ++v3;
    a2 += 56LL;
    if ( v3 >= a3 )
      return 0LL;
  }
  v8 = -2147024809;
  sub_18006CA9C(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  sub_18006CA9C(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  v10 = 161LL;
LABEL_11:
  sub_18006CA9C(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v8);
  return (unsigned int)v8;
}
