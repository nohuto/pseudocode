/*
 * XREFs of sub_1803A73E0 @ 0x1803A73E0
 * Callers:
 *     sub_1803A5D70 @ 0x1803A5D70 (sub_1803A5D70.c)
 *     sub_1803A61A0 @ 0x1803A61A0 (sub_1803A61A0.c)
 *     sub_1803A6670 @ 0x1803A6670 (sub_1803A6670.c)
 *     sub_1803A9CC0 @ 0x1803A9CC0 (sub_1803A9CC0.c)
 *     sub_18049D480 @ 0x18049D480 (sub_18049D480.c)
 *     sub_18049DA10 @ 0x18049DA10 (sub_18049DA10.c)
 *     sub_18049DEF0 @ 0x18049DEF0 (sub_18049DEF0.c)
 *     sub_18049FA00 @ 0x18049FA00 (sub_18049FA00.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1803A73E0(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2, _DWORD *a3)
{
  RTL_SRWLOCK *v4; // rcx

  *a1 = a2;
  v4 = a2 + 1;
  if ( LODWORD(a2->Ptr) == 1 )
  {
    if ( SLODWORD(v4->Ptr) >= 0 )
      ++LODWORD(v4->Ptr);
  }
  else
  {
    AcquireSRWLockShared(v4);
  }
  *a3 = 0;
  return a1;
}
