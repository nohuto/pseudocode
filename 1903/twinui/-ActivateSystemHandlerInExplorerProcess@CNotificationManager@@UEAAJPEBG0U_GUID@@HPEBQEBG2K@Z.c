/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x180306780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800AD748 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::ActivateSystemHandlerInExplorerProcess(
        CNotificationManager *this,
        const wchar_t *aumid,
        const wchar_t *args,
        _GUID *customActivatorId,
        int takeFocus,
        const wchar_t *const *dataKeys,
        const wchar_t *const *dataValues,
        unsigned int dataCount)
{
  int Instance; // eax
  unsigned int v12; // ebx
  HRESULT CallingProcessId; // eax
  unsigned int v14; // edi
  signed int LastError; // eax
  bool v16; // sf
  NOTIFICATION_USER_INPUT_DATA *v17; // rbx
  __int64 v18; // rsi
  unsigned __int64 v19; // rax
  NOTIFICATION_USER_INPUT_DATA *v20; // rax
  unsigned int v21; // edx
  HRESULT v22; // r9d
  const wchar_t *const *v23; // rcx
  NOTIFICATION_USER_INPUT_DATA *v24; // r9
  const wchar_t *v25; // rax
  int v26; // eax
  Microsoft::WRL::ComPtr<INotificationActivationCallback> customActivator; // [rsp+30h] [rbp-38h] BYREF
  unsigned int callingPid[12]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  customActivator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&customActivator);
  Instance = CoCreateInstance(
               customActivatorId,
               0LL,
               1u,
               &GUID_53e31837_6600_4a81_9395_75cffe746f94,
               (LPVOID *)&customActivator.ptr_);
  v12 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8Cu,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      Instance);
    if ( takeFocus )
    {
      CallingProcessId = CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, callingPid);
      v14 = CallingProcessId;
      if ( CallingProcessId < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x92u,
          "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          CallingProcessId);
        goto LABEL_24;
      }
      if ( !AllowSetForegroundWindow(callingPid[0]) )
      {
        LastError = GetLastError();
        v16 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v16 = LastError < 0;
        }
        if ( v16 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x95u,
            "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
            LastError);
      }
    }
    v14 = v12;
    goto LABEL_24;
  }
  v17 = 0LL;
  if ( dataCount )
  {
    v18 = dataCount;
    v19 = 16LL * dataCount;
    if ( !is_mul_ok(dataCount, 0x10uLL) )
      v19 = -1LL;
    v20 = (NOTIFICATION_USER_INPUT_DATA *)operator new[](v19, &std::nothrow);
    v17 = v20;
    if ( !v20 )
    {
      v14 = -2147024882;
      v21 = 161;
      v22 = -2147024882;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        v22);
      goto LABEL_22;
    }
    v23 = dataValues;
    v24 = v20;
    do
    {
      v24->Key = *(const wchar_t *const *)((char *)v23 + (char *)dataKeys - (char *)dataValues);
      ++v24;
      v25 = *v23++;
      v24[-1].Value = v25;
      --v18;
    }
    while ( v18 );
  }
  v26 = customActivator.ptr_->Activate(customActivator.ptr_, aumid, args, v17, dataCount);
  v14 = v26;
  if ( v26 < 0 )
  {
    v22 = v26;
    v21 = 171;
    goto LABEL_20;
  }
  v14 = 0;
LABEL_22:
  if ( v17 )
    operator delete(v17);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&customActivator);
  return v14;
}
