/*
 * XREFs of sub_18052F3A0 @ 0x18052F3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052F3A0(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v4; // rax

  v4 = *a2 - 132096LL;
  if ( *a2 == 132096LL )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( v4 )
    return 2147500034LL;
  if ( (a3 & 0xFFFFFFFC) != 0 )
    return 2147500037LL;
  *(_DWORD *)(a1 + 8) = a4 & a3 | *(_DWORD *)(a1 + 8) & ~a3;
  return 0LL;
}
