/*
 * XREFs of sub_180466FEC @ 0x180466FEC
 * Callers:
 *     sub_18046844C @ 0x18046844C (sub_18046844C.c)
 * Callees:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_18011C478 @ 0x18011C478 (sub_18011C478.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180466FEC(__int64 a1)
{
  char v2; // al

  v2 = sub_18011C478();
  *(_DWORD *)(a1 + 272) = -2147024875;
  *(_DWORD *)(a1 + 276) = 2;
  *(_DWORD *)(a1 + 280) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 272) = sub_180029384(&stru_1806D4690, 2u);
  DirectUI::HWNDElement::HWNDElement((DirectUI::HWNDElement *)a1);
  *(_DWORD *)(a1 + 256) = -2147024875;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)a1 = &off_1805C8EA0;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  `eh vector constructor iterator'((char *)(a1 + 528), 24LL, 2LL, (void (*)(void *))unknown_libname_856);
  `eh vector constructor iterator'((char *)(a1 + 576), 56LL, 2LL, (void (*)(void *))sub_1800DD8F0);
  return a1;
}
