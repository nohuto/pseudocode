/*
 * XREFs of sub_18000D3E0 @ 0x18000D3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D408 @ 0x18000D408 (sub_18000D408.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_18000D3E0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18000D408(a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C(retaddr, 239LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v2);
  return v3;
}
