/*
 * XREFs of ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180100840
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x180095404 (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800A0000 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x1800A2228 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataMo.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B6B90 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800B6C00 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

int __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::StartGetValueAsyncWork(
        volatile __int32 *a1,
        const WCHAR *a2,
        RTL_SRWLOCK *a3)
{
  __int64 v4; // rax
  const WCHAR *v5; // rbp
  volatile __int32 **v7; // rax
  volatile __int32 **v8; // rdi
  signed int v9; // esi
  __int64 v10; // rcx
  HANDLE CurrentThread; // rax
  HMODULE phModule; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+30h] [rbp-28h]

  LODWORD(v4) = _InterlockedExchange(a1 + 58, 1);
  v5 = a2;
  if ( (_DWORD)v4 )
    return v4;
  LOBYTE(a2) = 1;
  (*((void (__fastcall **)(RTL_SRWLOCK *, const WCHAR *))a3->Ptr + 21))(a3, a2);
  v7 = (volatile __int32 **)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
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
  v4 = -(__int64)v8;
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
    goto LABEL_19;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=((__int64 *)v8 + 1, (__int64)a3);
  v10 = (__int64)*v8;
  if ( *v8 != a1 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
      v10 = (__int64)*v8;
    }
    *v8 = a1;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v8[4] = 0LL;
  if ( v5 )
    v9 = SHStrDupW(v5, (LPWSTR *)v8 + 2);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v8 + 3,
    0LL);
  CurrentThread = GetCurrentThread();
  OpenThreadToken(CurrentThread, 0xCu, 1, (PHANDLE)v8 + 3);
  if ( v9 < 0 )
  {
LABEL_20:
    if ( v8 )
      SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)v8);
    LODWORD(v4) = SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
                    (__int64)a1,
                    a3,
                    v5);
    return v4;
  }
  phModule = 0LL;
  v14 = 1;
  GetModuleHandleExW(
    4u,
    (LPCWSTR)SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::s_GetValueAsyncThread,
    &phModule);
  if ( v14 )
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      (HMODULE *)v8 + 5,
      phModule);
  LODWORD(v4) = QueueUserWorkItem(
                  (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::s_GetValueAsyncThread,
                  v8,
                  0);
  if ( !(_DWORD)v4 )
  {
    LODWORD(v4) = GetLastError();
    v9 = v4;
    if ( (int)v4 > 0 )
      v9 = (unsigned __int16)v4 | 0x80070000;
LABEL_19:
    if ( v9 >= 0 )
      return v4;
    goto LABEL_20;
  }
  return v4;
}
