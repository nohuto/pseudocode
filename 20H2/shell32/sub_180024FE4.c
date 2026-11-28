/*
 * XREFs of sub_180024FE4 @ 0x180024FE4
 * Callers:
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_180081BCC @ 0x180081BCC (sub_180081BCC.c)
 *     sub_1805844B8 @ 0x1805844B8 (sub_1805844B8.c)
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_180024FE4(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h]

  *(_QWORD *)(a1 + 96) = 0LL;
  sub_180058D2C(a1 + 24, 0LL);
  v2 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v2 )
    sub_1800687A0(v2);
  v3 = 0LL;
  *(_BYTE *)(a1 + 92) = 0;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  while ( 1 )
  {
    v4 = sub_1800419DC(a1 + 40);
    v5 = v4;
    if ( v4 < 0 )
      break;
    ++v3;
    *(_DWORD *)(v8 + 72) = 0;
    *(_DWORD *)(v8 + 76) = 0;
    if ( v3 >= *(_QWORD *)(a1 + 48) )
      return 0LL;
  }
  sub_18006CA9C(retaddr, 1211LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v4);
  return v5;
}
