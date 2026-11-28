/*
 * XREFs of sub_1804DA5F0 @ 0x1804DA5F0
 * Callers:
 *     sub_1804DD0B8 @ 0x1804DD0B8 (sub_1804DD0B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DA5F0(__int64 a1, DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 1016);
    if ( v3 && (*(_BYTE *)v3 & 2) != 0 )
      *a2 = *(_DWORD *)(v3 + 32);
    else
      *a2 = GetSysColor(1);
    return 0LL;
  }
  return result;
}
