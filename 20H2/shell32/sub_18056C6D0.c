/*
 * XREFs of sub_18056C6D0 @ 0x18056C6D0
 * Callers:
 *     sub_18056C740 @ 0x18056C740 (sub_18056C740.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18056C780 @ 0x18056C780 (sub_18056C780.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18056C6D0(__int64 a1)
{
  *(_QWORD *)a1 = off_180595348;
  *(_QWORD *)(a1 + 8) = off_180595318;
  *(_QWORD *)(a1 + 16) = off_1805952D0;
  sub_18056C780(a1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 1648));
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_18001D3AC((__int64 *)(a1 + 40));
}
