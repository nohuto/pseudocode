/*
 * XREFs of sub_1802223A0 @ 0x1802223A0
 * Callers:
 *     sub_18021E654 @ 0x18021E654 (sub_18021E654.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802223A0(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_BYTE *)a2 = (*(_WORD *)(a1 + 668) != 0) + 1;
  if ( a3 )
    *(_DWORD *)(a2 + 4) |= 1u;
  if ( a4 )
    *(_DWORD *)(a2 + 4) |= 4u;
  *(_QWORD *)(a2 + 8) = a1 + 148;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 144);
  result = *(unsigned __int16 *)(a1 + 668);
  *(_WORD *)(a2 + 20) = result;
  return result;
}
