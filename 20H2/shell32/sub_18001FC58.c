/*
 * XREFs of sub_18001FC58 @ 0x18001FC58
 * Callers:
 *     sub_18001FC20 @ 0x18001FC20 (sub_18001FC20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_18001FC58(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805972D0;
  *(_QWORD *)(a1 + 8) = off_1805972B0;
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    CoTaskMemFree(v2);
  result = sub_18001D3AC((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
