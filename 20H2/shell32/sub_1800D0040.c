/*
 * XREFs of sub_1800D0040 @ 0x1800D0040
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800D00E0 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     sub_1804BD5D4 @ 0x1804BD5D4 (sub_1804BD5D4.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CDB18 @ 0x1800CDB18 (sub_1800CDB18.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_1800D0040(__int64 a1)
{
  void **v1; // rbx
  HANDLE Event; // rax
  int v4; // ebx
  int v6; // edx
  void *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 40);
  if ( *(_QWORD *)(a1 + 40) )
    return 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v7[0] = Event;
  if ( v1 != v7 )
  {
    sub_1800CEB40(v1, Event);
    v7[0] = 0LL;
  }
  sub_1800CEB20(v7);
  if ( *v1 )
    v4 = 0;
  else
    v4 = sub_1801BB418(retaddr, 146LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp");
  if ( v4 < 0 )
  {
    v6 = 134;
  }
  else
  {
    v4 = sub_1800CDB18(a1);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 135;
  }
  sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v4);
  return (unsigned int)v4;
}
