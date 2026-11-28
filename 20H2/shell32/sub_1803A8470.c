/*
 * XREFs of sub_1803A8470 @ 0x1803A8470
 * Callers:
 *     sub_1803A5650 @ 0x1803A5650 (sub_1803A5650.c)
 *     sub_1803A6AC0 @ 0x1803A6AC0 (sub_1803A6AC0.c)
 *     sub_1803A7730 @ 0x1803A7730 (sub_1803A7730.c)
 *     sub_1803A78F0 @ 0x1803A78F0 (sub_1803A78F0.c)
 *     sub_1803A7AF0 @ 0x1803A7AF0 (sub_1803A7AF0.c)
 *     sub_18049D110 @ 0x18049D110 (sub_18049D110.c)
 *     sub_18049E100 @ 0x18049E100 (sub_18049E100.c)
 *     sub_18049EA50 @ 0x18049EA50 (sub_18049EA50.c)
 *     sub_18049EC20 @ 0x18049EC20 (sub_18049EC20.c)
 *     sub_18049EF00 @ 0x18049EF00 (sub_18049EF00.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1803A8470(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2, _DWORD *a3)
{
  RTL_SRWLOCK *v4; // rcx

  *a1 = a2;
  v4 = a2 + 1;
  if ( LODWORD(a2->Ptr) == 1 )
  {
    if ( !LODWORD(v4->Ptr) )
      LODWORD(v4->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v4);
  }
  *a3 = 0;
  return a1;
}
