/*
 * XREFs of sub_180295B30 @ 0x180295B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1802941E0 @ 0x1802941E0 (sub_1802941E0.c)
 */

__int64 __fastcall sub_180295B30(__int64 a1, int a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx

  v2 = (__int64 *)(a1 + 56);
  v3 = -2147024809;
  if ( *v2 && a2 == 489438027 )
  {
    v3 = 0;
    sub_18001D3AC(v2);
  }
  else
  {
    sub_1802941E0((__int64)v2, (__int64)L"dwCookie");
  }
  return v3;
}
