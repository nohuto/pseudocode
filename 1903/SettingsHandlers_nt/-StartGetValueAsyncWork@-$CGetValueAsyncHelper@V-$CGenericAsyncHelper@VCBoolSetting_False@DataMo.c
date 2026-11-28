/*
 * XREFs of ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x18011BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800241B0 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-Reg.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800251E8 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x1800AF0A8 (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B8EF0 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x1800BB1A8 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataMo.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800CFCF4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

int __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::StartGetValueAsyncWork(
        volatile __int32 *a1,
        const WCHAR *a2,
        SystemSettings::DataModel::CSettingBase *a3)
{
  int result; // eax
  const WCHAR *v5; // rbp
  _QWORD *v7; // rax
  void *v8; // rdi
  HRESULT v9; // r15d
  __int64 v10; // rcx
  HANDLE CurrentThread; // rax
  __int64 v12; // rax
  bool v13; // sf
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF

  result = _InterlockedExchange(a1 + 58, 1);
  v5 = a2;
  if ( !result )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, const WCHAR *))(*(_QWORD *)a3 + 168LL))(a3, a2);
    v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[3] = 0LL;
      v7[5] = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( !v8 )
      return SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
               (__int64)a1,
               a3,
               v5);
    v9 = 0;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=((__int64 *)v8 + 1, (__int64)a3);
    v10 = *(_QWORD *)v8;
    if ( *(volatile __int32 **)v8 != a1 )
    {
      if ( a1 )
      {
        (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
        v10 = *(_QWORD *)v8;
      }
      *(_QWORD *)v8 = a1;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    *((_QWORD *)v8 + 4) = 0LL;
    if ( v5 )
      v9 = SHStrDupW(v5, (LPWSTR *)v8 + 2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)v8 + 3,
      0LL);
    CurrentThread = GetCurrentThread();
    OpenThreadToken(CurrentThread, 0xCu, 1, (PHANDLE)v8 + 3);
    if ( v9 < 0 )
      goto LABEL_18;
    v12 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
            (__int64)v14,
            (__int64)v8 + 40);
    GetModuleHandleExW(
      4u,
      (LPCWSTR)SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::s_GetValueAsyncThread,
      (HMODULE *)(v12 + 8));
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>((__int64)v14);
    result = QueueUserWorkItem(
               (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::s_GetValueAsyncThread,
               v8,
               0);
    if ( !result )
    {
      result = GetLastError();
      v13 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v13 = result < 0;
      }
      if ( v13 )
      {
LABEL_18:
        SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::ASYNC_PARAMS::`scalar deleting destructor'(v8);
        return SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
                 (__int64)a1,
                 a3,
                 v5);
      }
    }
  }
  return result;
}
