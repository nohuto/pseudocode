/*
 * XREFs of sub_1800F4A70 @ 0x1800F4A70
 * Callers:
 *     sub_1800E6F40 @ 0x1800E6F40 (sub_1800E6F40.c)
 *     sub_1800F4AB0 @ 0x1800F4AB0 (sub_1800F4AB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F4A70(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 312) && (*(_BYTE *)(a1 + 288) & 1) != 0 && (a2 & 4) == 0 )
    return 2147500037LL;
  if ( *(_DWORD *)(a1 + 436) || *(_DWORD *)(a1 + 416) || *(_DWORD *)(a1 + 492) )
    return 2147942570LL;
  return result;
}
