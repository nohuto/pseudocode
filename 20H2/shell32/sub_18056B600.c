/*
 * XREFs of sub_18056B600 @ 0x18056B600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

// Hidden C++ exception states: #wind=3
LPVOID __fastcall sub_18056B600(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 13) = -1073741823;
  sub_18001D3AC((__int64 *)lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
