/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x180098B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::BeginUpdates(
        CSwitchThumbnailDeviceManager *this,
        const _GUID *animationTelemetryGuid)
{
  __int64 v3; // rax
  IUnknown *ptr; // rcx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  __int64 v6; // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD *)&animationTelemetryGuid->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&animationTelemetryGuid->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)animationTelemetryGuid->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 )
    *(_GUID *)&this->_spTransitionLibrary.ptr_ = *animationTelemetryGuid;
  if ( ++HIDWORD(this->_spWAM.ptr_) == 1 )
  {
    ptr = this->_spunkSite.ptr_;
    if ( ptr )
    {
      if ( this->_rgPublish._parray )
      {
        memset(v7, 0, sizeof(v7));
        v8 = 0LL;
        v9 = 0LL;
        ((void (__fastcall *)(IUnknown *, _QWORD *))ptr->__vftable[1].Release)(ptr, v7);
        parray = this->_rgPublish._parray;
        *(double *)&this->_spWAMTimer.ptr_ = (double)(int)v9 / (double)(int)v8;
        (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, __int64, _QWORD))(*(_QWORD *)&parray->guidService.Data1
                                                                                         + 72LL))(
          parray,
          v6,
          0LL);
      }
    }
  }
}
