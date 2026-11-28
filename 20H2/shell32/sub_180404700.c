/*
 * XREFs of sub_180404700 @ 0x180404700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_180404700(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64))
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, _DWORD *, __int64); // rdi

  v2 = a1 + 40;
  v4 = **a2;
  sub_18001D3AC((__int64 *)(a1 + 40));
  return v4(a2, dword_180642730, v2);
}
