/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x1803B1754
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x180306310 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1803B16FC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ImmersiveApplicationLayout::IsLegacySnappedApp(
        ImmersiveApplicationLayout *this,
        struct IImmersiveApplication *a2)
{
  char v3; // bl
  _BYTE v5[36]; // [rsp+20h] [rbp-68h] BYREF
  int v6; // [rsp+44h] [rbp-44h]

  v3 = 1;
  if ( !(*(unsigned int (__fastcall **)(ImmersiveApplicationLayout *, _QWORD))(*(_QWORD *)this + 328LL))(this, 0LL) )
    return 0;
  if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, _BYTE *))(*(_QWORD *)this + 216LL))(this, v5) >= 0 )
    return v6 == 2;
  return v3;
}
