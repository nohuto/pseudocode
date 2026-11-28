/*
 * XREFs of DllGetClassObject @ 0x18000F140
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x180010008 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT result; // eax
  const struct _GUID **v7; // rbx
  unsigned __int64 v8; // rdx
  bool i; // cf
  const struct _GUID *v10; // r9
  _QWORD *v11; // rax
  struct IUnknown **v12; // [rsp+28h] [rbp-10h]
  int v13; // [rsp+50h] [rbp+18h] BYREF

  *ppv = 0LL;
  result = NdrDllGetClassObject(
             rclsid,
             riid,
             ppv,
             (const ProxyFileInfo **)&aProxyFileList,
             &CLSID_PSFactoryBuffer,
             &gPFactory);
  if ( result < 0 )
  {
    InitOnceExecuteOnce(
      &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
      _lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
      0LL,
      0LL);
    byte_1803A2980 = 1;
    *ppv = 0LL;
    v7 = (const struct _GUID **)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                                   + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                               + 8);
    v8 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                           + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
    for ( i = (unsigned __int64)v7 < v8; i; i = (unsigned __int64)v7 < v8 )
    {
      v10 = *v7;
      if ( *v7 )
      {
        v11 = *(_QWORD **)v10->Data4;
        if ( *v11 == *(_QWORD *)&rclsid->Data1 && v11[1] == *(_QWORD *)rclsid->Data4 )
        {
          v13 = 1;
          return Microsoft::WRL::Details::GetCacheEntry(
                   (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
                   (struct Microsoft::WRL::Details::ModuleBase *)&v13,
                   &riid->Data1,
                   v10,
                   ppv,
                   v12);
        }
      }
      ++v7;
    }
    return -2147221231;
  }
  return result;
}
