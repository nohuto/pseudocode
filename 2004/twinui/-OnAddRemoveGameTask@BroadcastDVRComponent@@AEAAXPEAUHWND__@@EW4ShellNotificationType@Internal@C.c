/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180162864
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180163ECC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___::Run @ 0x180164600 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180039044 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039A90 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003AA80 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180068450 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18015E384 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRA_ea_18015E384.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x18015F054 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016251C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180164ADC (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(__int64 a1, void *a2, char a3, unsigned int a4, char a5)
{
  __int64 *v9; // rbx
  struct BroadcastDVRActiveAppInfo *v10; // rdi
  __int64 **v11; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  int v14; // eax
  BroadcastDVRComponent *v15; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // ebx
  bool v17; // al
  bool v18; // al
  int v19; // [rsp+20h] [rbp-60h]
  __int64 v20[2]; // [rsp+30h] [rbp-50h] BYREF
  struct BroadcastDVRActiveAppInfo *v21[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v26; // [rsp+70h] [rbp-10h]
  bool v27; // [rsp+B0h] [rbp+30h] BYREF

  v20[1] = -2LL;
  *(_OWORD *)v21 = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(v21);
  v20[0] = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v22, (__int64 *)(a1 + 352));
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(a2, a4);
  v9 = **(__int64 ***)(a1 + 304);
  while ( v9 != *(__int64 **)(a1 + 304) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v21, v9 + 5);
    v10 = v21[0];
    if ( *(void **)v21[0] == a2 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v20, v9 + 4);
      *((_BYTE *)v10 + 16) = a3 != 0;
      *((_DWORD *)v10 + 14) ^= (*((_DWORD *)v10 + 14) ^ (32 * *(unsigned __int8 *)(a1 + 531))) & 0x20;
      v14 = *((_DWORD *)v10 + 14) ^ (*((_DWORD *)v10 + 14) ^ (*(unsigned __int8 *)(a1 + 532) << 6)) & 0x40;
      *((_DWORD *)v10 + 14) = v14;
      v15 = (BroadcastDVRComponent *)(v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 529))) & 8u);
      *((_DWORD *)v10 + 14) = (_DWORD)v15;
      *((_DWORD *)v10 + 14) = (unsigned int)v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 530))) & 0x10;
      *((_DWORD *)v10 + 15) = 0;
      v27 = (*((_DWORD *)v10 + 14) & 2) != 0;
      AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v15, v10);
      if ( a3 )
      {
        v24 = v20[0];
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v24);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v25, (__int64 *)v21);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          (__int64 *)(a1 + 320),
          &v24);
        if ( v26 )
          std::_Ref_count_base::_Decref(v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        if ( *(_BYTE *)(a1 + 513) )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v10, AppNotificationFlagsFromAppInfo, 0, &v27);
          v17 = v27;
          if ( v27 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v17;
          }
        }
        if ( a5 )
        {
          LOBYTE(v19) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, a4, v10, AppNotificationFlagsFromAppInfo, v19, &v27);
          v18 = v27;
          if ( v27 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v18;
          }
        }
      }
      break;
    }
    if ( !*((_BYTE *)v9 + 25) )
    {
      v11 = (__int64 **)v9[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        v9 = (__int64 *)v9[2];
        for ( j = *v11; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v9 = j;
      }
    }
  }
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
}
