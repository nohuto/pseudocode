/*
 * XREFs of ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180071954
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95___::Run @ 0x180072980 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180068170 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180071A04 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008FEC4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180164ADC (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x18016709C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::GameDVRConfigChangedTask(BroadcastDVRComponent *this, char a2)
{
  char v4; // di
  struct BroadcastDVRActiveAppInfo *v5; // rbx
  char v6; // si
  BroadcastDVRComponent *v7; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  char v9; // [rsp+20h] [rbp-48h]
  struct BroadcastDVRActiveAppInfo *v10; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-28h]
  bool v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = *((_QWORD *)this + 43);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v13);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, (__int64 *)this + 44);
  v4 = 0;
  v5 = v10;
  if ( v10 )
    v4 = *((_BYTE *)v10 + 16);
  v6 = 1;
  BroadcastDVRComponent::RegisterHotkeys(this, v4, 1);
  if ( v4 && a2 )
  {
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v7, v5);
    v12 = (*((_DWORD *)v5 + 14) & 2) != 0;
    if ( !*((_BYTE *)v5 + 16) || (*((_BYTE *)v5 + 56) & 2) != 0 )
      v6 = 0;
    v9 = v6;
    BroadcastDVRComponent::SendShellNotificationToDVR2(this, 2LL, v5, AppNotificationFlagsFromAppInfo, v9, &v12);
    if ( v12 )
      *((_DWORD *)v5 + 14) |= 2u;
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
}
