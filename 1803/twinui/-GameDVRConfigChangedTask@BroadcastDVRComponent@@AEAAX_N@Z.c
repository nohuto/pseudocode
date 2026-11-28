/*
 * XREFs of ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18010CC10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95___::Run @ 0x180111590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180093B44 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010ED3C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180111A28 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::GameDVRConfigChangedTask(BroadcastDVRComponent *this, char a2)
{
  __int64 v4; // r8
  char v5; // di
  struct BroadcastDVRActiveAppInfo *v6; // rbx
  BroadcastDVRComponent *v7; // rcx
  struct BroadcastDVRActiveAppInfo *v8; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-28h]
  bool v10; // [rsp+70h] [rbp+8h]
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = *((_QWORD *)this + 42);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v8, (__int64 *)this + 43);
  v5 = 0;
  v6 = v8;
  if ( v8 )
    v5 = *((_BYTE *)v8 + 16);
  LOBYTE(v4) = 1;
  BroadcastDVRComponent::RegisterHotkeys(this, v5, v4);
  if ( v5 )
  {
    if ( a2 )
    {
      BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v7, v6);
      v10 = (*((_DWORD *)v6 + 14) & 2) != 0;
      BroadcastDVRComponent::SendShellNotificationToDVR2(this, 2LL, v6);
      if ( v10 )
        *((_DWORD *)v6 + 14) |= 2u;
    }
  }
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
