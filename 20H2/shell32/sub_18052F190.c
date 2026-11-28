/*
 * XREFs of sub_18052F190 @ 0x18052F190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052F190(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rax
  __int64 result; // rax

  v4 = *a2 - 132096LL;
  if ( *a2 == 132096LL )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( v4 )
  {
    *a3 = 0;
    result = 2147500034LL;
    *a4 = 0;
  }
  else
  {
    if ( a3 )
      *a3 = 3;
    *a4 = *(_DWORD *)(a1 + 8);
    return 0LL;
  }
  return result;
}
