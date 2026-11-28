/*
 * XREFs of ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1800DD750
 * Callers:
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1800EFC80 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800DDAB4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800E9B60 (-SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
CPrepareItemForOperation *__fastcall CPrepareItemForOperation::CPrepareItemForOperation(
        CPrepareItemForOperation *this,
        struct IUnknown *a2)
{
  __int64 *v4; // r14
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  struct IBindCtx *v8; // rdx
  __int64 v9; // rbx
  struct IUnknown *v11; // [rsp+30h] [rbp-20h] BYREF
  LPBC ppbc[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+38h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  ppbc[1] = (LPBC)-2LL;
  v4 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v5 = 0;
  v13 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD))a2->QueryInterface)(
         a2,
         &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
         &v13) >= 0 )
  {
    v6 = (__int64)v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( (*(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v6 + 56LL))(v6, &v11) >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v5 = (**v13)(v13, &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v15);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        v7 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v14);
        if ( v5 >= 0 )
        {
          wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, v8);
          v5 = wil::ShellBindContextHelper::SetObject(
                 (wil::ShellBindContextHelper *)ppbc,
                 L"StreamedFileDataRequestSync",
                 v11);
          if ( v5 >= 0 )
          {
            v9 = v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
            (*(void (__fastcall **)(__int64, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
              v9,
              ppbc[0],
              &BHID_Storage,
              &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
              v4);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppbc);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
  *(_DWORD *)this = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return this;
}
