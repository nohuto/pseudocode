/*
 * XREFs of sub_1400780BC @ 0x1400780BC
 * Callers:
 *     sub_140062760 @ 0x140062760 (sub_140062760.c)
 *     sub_140077B18 @ 0x140077B18 (sub_140077B18.c)
 *     sub_140077BA8 @ 0x140077BA8 (sub_140077BA8.c)
 *     sub_140077DC0 @ 0x140077DC0 (sub_140077DC0.c)
 *     sub_140078330 @ 0x140078330 (sub_140078330.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1400780BC(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 240), 0) && WaitForSingleObject(*(HANDLE *)(a1 + 272), 0);
}
