/*
 * XREFs of sub_1800811DC @ 0x1800811DC
 * Callers:
 *     sub_18007EEA4 @ 0x18007EEA4 (sub_18007EEA4.c)
 *     sub_18007FA00 @ 0x18007FA00 (sub_18007FA00.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall sub_1800811DC(__int64 a1, void **a2)
{
  int v5; // [rsp+20h] [rbp-28h]
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  sub_18004D410(a2, 0LL, 0xDuLL);
  v7 = 1;
  if ( *a2 )
  {
    v6 = *(_DWORD *)(a1 + 20);
    v5 = *(_DWORD *)(a1 + 16);
    if ( (int)sub_180056860((char *)*a2, 13LL, *(const char **)(a1 + 40), *(unsigned int *)(a1 + 32), v5, v6, v7) < 0 )
    {
      sub_1801E13B8(retaddr, 75LL, "shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp");
      sub_180058D2C(a2, 0LL);
    }
  }
  return a2;
}
