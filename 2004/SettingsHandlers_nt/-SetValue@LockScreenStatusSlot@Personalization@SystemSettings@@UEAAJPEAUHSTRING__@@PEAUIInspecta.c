/*
 * XREFs of ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180119430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004B8E0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x180119CBC (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::SetValue(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  struct _GUID v11; // xmm6
  _OWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _GUID v17; // [rsp+30h] [rbp-40h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  unsigned int v21; // [rsp+98h] [rbp+28h] BYREF

  v19 = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  *(_QWORD *)&v18.Data1 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v18);
  if ( ((int (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7) >= 0
    && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&v18.Data1 + 96LL))(*(_QWORD *)&v18.Data1, &v21) >= 0 )
  {
    *(_QWORD *)&v17.Data1 = 0LL;
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           *((_QWORD *)this + 30),
           v21,
           (volatile signed __int32 **)&v17);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v12 = *(_OWORD **)&v17.Data1;
      if ( *(_QWORD *)&v17.Data1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v17.Data1 + 8LL))(*(_QWORD *)&v17.Data1);
      v11 = (struct _GUID)v12[16];
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v12 + 16LL))(v12);
      v13 = *(_QWORD *)&v17.Data1;
      if ( *(_QWORD *)&v17.Data1 )
      {
        *(_QWORD *)&v17.Data1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v8);
      v10 = *(_QWORD *)&v17.Data1;
      if ( *(_QWORD *)&v17.Data1 )
      {
        *(_QWORD *)&v17.Data1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v18;
    }
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)v9);
      v14 = *(_QWORD *)&v18.Data1;
      if ( *(_QWORD *)&v18.Data1 )
      {
        *(_QWORD *)&v18.Data1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v9;
    }
    v17 = v11;
    SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
      *((SystemSettings::Personalization::LockScreenStatusAppList **)this + 31),
      *((_DWORD *)this + 58),
      &v17);
  }
  v15 = *(_QWORD *)&v18.Data1;
  if ( *(_QWORD *)&v18.Data1 )
  {
    *(_QWORD *)&v18.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
