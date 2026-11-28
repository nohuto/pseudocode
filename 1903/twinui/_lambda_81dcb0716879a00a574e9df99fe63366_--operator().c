/*
 * XREFs of _lambda_81dcb0716879a00a574e9df99fe63366_::operator() @ 0x1801E8B64
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___ @ 0x1801E88D4 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStri_ea_1801E88D4.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006E93C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&___lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_ @ 0x1801E86C4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e707a905210d9.c)
 */

__int64 __fastcall lambda_81dcb0716879a00a574e9df99fe63366_::operator()(
        DataPersistence::CDataPersistence **pszAppId,
        PCWSTR *a2)
{
  unsigned int v4; // r14d
  LONG v5; // eax
  bool v6; // sf
  DataPersistence::CDataPersistence *ptr; // rdi
  DataPersistence::CDataPersistence *v8; // rbx
  unsigned int dwTaskPoolContext; // r15d
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e707a905210d9a5d28b6ea81db34f47e> const &> > *v10; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e707a905210d9a5d28b6ea81db34f47e> const &> *v11; // rsi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v12; // rcx
  Microsoft::WRL::ComPtr<DataPersistence::CDataPersistence> spThis; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cchAppRelativeApplicationId; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int cchAppPackageFamilyName; // [rsp+3Ch] [rbp-C4h] BYREF
  DataPersistence::CDataPersistence::RemoveAllPackageData::__l5::<lambda_81dcb0716879a00a574e9df99fe63366>::()::__l14::<lambda_e707a905210d9a5d28b6ea81db34f47e> v17; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szAppPackageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szRelativeApplicationId[72]; // [rsp+E0h] [rbp-20h] BYREF

  cchAppPackageFamilyName = 65;
  cchAppRelativeApplicationId = 66;
  v4 = 0;
  v5 = ParseApplicationUserModelId(
         *a2,
         &cchAppPackageFamilyName,
         szAppPackageFamilyName,
         &cchAppRelativeApplicationId,
         szRelativeApplicationId);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    v4 = 1;
    if ( CompareStringOrdinal((LPCWCH)pszAppId[1], -1, szAppPackageFamilyName, -1, 1) == 2 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *)&spThis);
      ptr = spThis.ptr_;
      if ( spThis.ptr_ )
      {
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spThis.ptr_->gap8,
                    *a2,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          spThis.ptr_ = *pszAppId;
          v8 = spThis.ptr_;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
          v17.spThis.ptr_ = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17);
          v17.spszAppId.ptr_ = (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17.spszAppId);
          dwTaskPoolContext = (*pszAppId)->_dwTaskPoolContext;
          v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_____lambda_e707a905210d9a5d28b6ea81db34f47e__const___(
                  (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e707a905210d9a5d28b6ea81db34f47e> const &> > *)&spThis,
                  &v17);
          v11 = v10->ptr_;
          v10->ptr_ = 0LL;
          v12 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)spThis.ptr_;
          if ( spThis.ptr_ )
          {
            spThis.ptr_ = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v12);
          }
          SHTaskPoolQueueTask(3LL, 2LL, dwTaskPoolContext);
          if ( v11 )
            v11->Release(v11);
          ptr->Release(ptr);
          if ( v8 )
          {
            v8->Release(v8);
            v8->Release(v8);
          }
        }
        ptr->Release(ptr);
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
