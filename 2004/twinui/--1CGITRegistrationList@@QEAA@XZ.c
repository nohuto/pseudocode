/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ @ 0x180129DB4
 * Callers:
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$12 @ 0x1800D8258 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$12.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$6 @ 0x1800D9308 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$6.c)
 *     _CRudeWindowManager::CRudeWindowManager_::_1_::dtor$1 @ 0x1800D9A97 (_CRudeWindowManager--CRudeWindowManager_--_1_--dtor$1.c)
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$5 @ 0x1800DB368 (_CBamThrottleSettings--CBamThrottleSettings_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 2) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 3) );
      v2 = (void *)*((_QWORD *)this + 2);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
