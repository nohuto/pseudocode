/*
 * XREFs of sub_18045DDF0 @ 0x18045DDF0
 * Callers:
 *     sub_18045BDF4 @ 0x18045BDF4 (sub_18045BDF4.c)
 * Callees:
 *     sub_18045B670 @ 0x18045B670 (sub_18045B670.c)
 */

__int64 __fastcall sub_18045DDF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18045B670((LPVOID)a1, 1);
  return v1;
}
