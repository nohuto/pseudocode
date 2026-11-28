/*
 * XREFs of sub_1800131EC @ 0x1800131EC
 * Callers:
 *     sub_180012F00 @ 0x180012F00 (sub_180012F00.c)
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 * Callees:
 *     sub_18001327C @ 0x18001327C (sub_18001327C.c)
 *     sub_18001369C @ 0x18001369C (sub_18001369C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1800131EC(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // edi
  int v10; // ebx
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == a2 )
  {
    *a3 = 0;
    return 0LL;
  }
  if ( !a4 || !*(_BYTE *)(a4 + 56) )
  {
    v10 = ((__int64 (*)(void))sub_18001369C)();
    if ( v10 < 0 )
    {
      v11 = 112LL;
      goto LABEL_11;
    }
    return 0LL;
  }
  v7 = sub_18001327C(a2, a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_18006CA9C(retaddr, 103LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v7);
    return v8;
  }
  if ( *a3 != 100 )
    return 0LL;
  v10 = sub_18001369C(a2, a1, a3);
  if ( v10 >= 0 )
    return 0LL;
  v11 = 107LL;
LABEL_11:
  sub_18006CA9C(retaddr, v11, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v10);
  return (unsigned int)v10;
}
