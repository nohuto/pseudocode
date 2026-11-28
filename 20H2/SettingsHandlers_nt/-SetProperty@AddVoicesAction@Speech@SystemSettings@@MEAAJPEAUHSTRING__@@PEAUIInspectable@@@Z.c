/*
 * XREFs of ?SetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800CB030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?SetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180015B80 (-SetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180036E1C (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180037F04 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::AddVoicesAction::SetProperty(
        SystemSettings::Speech::AddVoicesAction *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  _QWORD *v10; // rcx
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD *v17; // rcx
  char *v18; // rax
  const WCHAR *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v25; // [rsp+80h] [rbp+18h] BYREF
  HSTRING string; // [rsp+88h] [rbp+20h] BYREF

  v25 = 0LL;
  lpVtbl = a3->lpVtbl;
  IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v25);
  try
  {
    v7 = ((__int64 (*)(void))lpVtbl->QueryInterface)();
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)(unsigned int)v7);
      v10 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v10 + 16LL))(v10, *v10);
      }
      return v8;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v13 = -1LL;
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Filter", -1, 0) == 2 )
    {
      string = 0LL;
      v14 = (__int64)v25;
      WindowsDeleteString(0LL);
      string = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 152LL))(v14, &string);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
          (const char *)(unsigned int)v15);
        WindowsDeleteString(string);
        string = 0LL;
        v17 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v17 + 16LL))(v17, *v17);
        }
        return v16;
      }
      v18 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      if ( *(_WORD *)v18 )
      {
        do
          ++v13;
        while ( *(_WORD *)&v18[2 * v13] );
      }
      else
      {
        v13 = 0LL;
      }
      std::wstring::assign((void **)this + 31, v18, v13);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      WindowsDeleteString(string);
      goto LABEL_21;
    }
    v19 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v19, -1, L"TriggerCancel", -1, 0) == 2 )
    {
      std::wstring::assign((void **)this + 31, (char *)&pszDefault, 0LL);
      std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear((__int64)this + 280);
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
        (__int64 *)this + 35,
        8LL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsDownloadEnabled");
LABEL_21:
      v23 = (__int64)v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      return 0LL;
    }
    v20 = SystemSettings::DataModel::CSettingBase::SetValue(this, a2, a3);
    v21 = v20;
    if ( v20 >= 0 )
      goto LABEL_21;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
      (const char *)(unsigned int)v20);
    v22 = (__int64)v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    result = v21;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB6,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
                           v9);
  }
  return result;
}
