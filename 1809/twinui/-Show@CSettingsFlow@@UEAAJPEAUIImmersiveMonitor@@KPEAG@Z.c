/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x180359E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x180092950 (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A7470 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x1800F0B74 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x18035924C (UIThreadInvoker--InvokeAsync__lambda_4b52c297514503922703149595c959d6___.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803598E0 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSettingsFlow::Show(
        CSettingsFlow *this,
        struct IImmersiveMonitor *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v5; // r13d
  int v8; // ebx
  const struct _GUID *v9; // rdx
  HWND *v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  void *v14; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *v15; // [rsp+30h] [rbp-30h] BYREF
  char *v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+50h] [rbp-10h]
  unsigned __int16 *v20; // [rsp+58h] [rbp-8h]
  struct IImmersiveMonitor *v21; // [rsp+90h] [rbp+30h] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsFlow_Start, a3);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v8 = 0;
  if ( !*((_QWORD *)this + 3) )
    v8 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)this - 88));
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v8 = CAgileObjectContainer::AutoQueryInterface(*((CAgileObjectContainer **)this + 6), v9, &v14);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v13);
      v15 = (IUnknown *)*((_QWORD *)this - 9);
      LODWORD(v21) = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &v13,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v15,
             (int *)&v21);
      if ( v8 >= 0 )
      {
        v21 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
        v16 = (char *)this - 88;
        CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v17, (const struct CMarshaledInterface *)&v13);
        v18 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
        v10 = (HWND *)*((_QWORD *)this + 3);
        v19 = v5;
        v20 = a4;
        v8 = UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(v10, (__int64)&v16);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v17);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v21);
      }
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsFlow_Stop, v11);
  return (unsigned int)v8;
}
