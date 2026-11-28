/*
 * XREFs of sub_1800A9560 @ 0x1800A9560
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 *     sub_18003C624 @ 0x18003C624 (sub_18003C624.c)
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     sub_1800A93EC @ 0x1800A93EC (sub_1800A93EC.c)
 *     sub_18013B7EE @ 0x18013B7EE (sub_18013B7EE.c)
 *     sub_18013C158 @ 0x18013C158 (sub_18013C158.c)
 *     sub_1802EE010 @ 0x1802EE010 (sub_1802EE010.c)
 *     unknown_libname_258 @ 0x1802EE1EF (unknown_libname_258.c)
 *     sub_18032B6BC @ 0x18032B6BC (sub_18032B6BC.c)
 *     sub_18032CF80 @ 0x18032CF80 (sub_18032CF80.c)
 *     sub_18038EC30 @ 0x18038EC30 (sub_18038EC30.c)
 *     unknown_libname_332 @ 0x18038EE0F (unknown_libname_332.c)
 *     sub_1804BE527 @ 0x1804BE527 (sub_1804BE527.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A9560(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
