/*
 * XREFs of sub_1801DD8E4 @ 0x1801DD8E4
 * Callers:
 *     sub_18000EEC0 @ 0x18000EEC0 (sub_18000EEC0.c)
 *     sub_18005B1E0 @ 0x18005B1E0 (sub_18005B1E0.c)
 *     sub_18010EB40 @ 0x18010EB40 (sub_18010EB40.c)
 *     sub_1801DF6A0 @ 0x1801DF6A0 (sub_1801DF6A0.c)
 *     sub_1801E53EC @ 0x1801E53EC (sub_1801E53EC.c)
 *     sub_180225698 @ 0x180225698 (sub_180225698.c)
 *     sub_180236620 @ 0x180236620 (sub_180236620.c)
 *     sub_18026F7F0 @ 0x18026F7F0 (sub_18026F7F0.c)
 *     sub_1802711E0 @ 0x1802711E0 (sub_1802711E0.c)
 *     sub_1802712E0 @ 0x1802712E0 (sub_1802712E0.c)
 *     sub_18029CFF4 @ 0x18029CFF4 (sub_18029CFF4.c)
 *     sub_18029D060 @ 0x18029D060 (sub_18029D060.c)
 *     sub_1802CA81C @ 0x1802CA81C (sub_1802CA81C.c)
 *     sub_180358AE0 @ 0x180358AE0 (sub_180358AE0.c)
 *     sub_1803A55DC @ 0x1803A55DC (sub_1803A55DC.c)
 *     sub_1803DD7C8 @ 0x1803DD7C8 (sub_1803DD7C8.c)
 *     sub_1803E1290 @ 0x1803E1290 (sub_1803E1290.c)
 *     sub_1803E7024 @ 0x1803E7024 (sub_1803E7024.c)
 *     sub_1803E73B0 @ 0x1803E73B0 (sub_1803E73B0.c)
 *     sub_1803E7440 @ 0x1803E7440 (sub_1803E7440.c)
 *     sub_1803E7B74 @ 0x1803E7B74 (sub_1803E7B74.c)
 *     sub_1804444D0 @ 0x1804444D0 (sub_1804444D0.c)
 *     sub_18051E1B8 @ 0x18051E1B8 (sub_18051E1B8.c)
 *     sub_18055C158 @ 0x18055C158 (sub_18055C158.c)
 *     sub_180575D7C @ 0x180575D7C (sub_180575D7C.c)
 *     sub_1805817D0 @ 0x1805817D0 (sub_1805817D0.c)
 *     sub_180581860 @ 0x180581860 (sub_180581860.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_1801DD8E4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10

  if ( sub_18004E450(a2, dword_1805F5570) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, dword_1805F52C0) )
      *v6 = v8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
