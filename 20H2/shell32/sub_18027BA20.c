/*
 * XREFs of sub_18027BA20 @ 0x18027BA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18027BB68 @ 0x18027BB68 (sub_18027BB68.c)
 */

__int64 __fastcall sub_18027BA20(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = 2147942487LL;
  if ( a2 )
  {
    v4 = *(_QWORD *)(a1 + 264);
    *(_QWORD *)(a1 + 560) = *a2;
    *(_DWORD *)(a1 + 576) = 1;
    return sub_18027BB68(a1 - 32, v4);
  }
  return result;
}
