/*
 * XREFs of ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1801E88E8
 * Callers:
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800A1C10 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::_UpdateAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  _BYTE v5[24]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v1 = *((_QWORD *)this + 13);
  if ( v1 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      memset_0(v5, 0, 0x28uLL);
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 40LL))(v1, v5);
      v3 = *((_QWORD *)this + 17);
      *((double *)this + 29) = (double)(int)v7 / (double)(int)v6;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v4, 0LL);
    }
  }
}
