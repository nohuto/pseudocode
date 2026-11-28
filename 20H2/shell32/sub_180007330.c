/*
 * XREFs of sub_180007330 @ 0x180007330
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 *     sub_18001A6F0 @ 0x18001A6F0 (sub_18001A6F0.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_180326DE0 @ 0x180326DE0 (sub_180326DE0.c)
 *     sub_180369B1C @ 0x180369B1C (sub_180369B1C.c)
 *     sub_18038A1F0 @ 0x18038A1F0 (sub_18038A1F0.c)
 *     sub_18038A438 @ 0x18038A438 (sub_18038A438.c)
 *     sub_1804AC168 @ 0x1804AC168 (sub_1804AC168.c)
 *     sub_1804F33DC @ 0x1804F33DC (sub_1804F33DC.c)
 *     sub_1804F6184 @ 0x1804F6184 (sub_1804F6184.c)
 *     SHELL32_812 @ 0x18050BB20 (SHELL32_812.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180007330(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToStringAlloc(&propvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
