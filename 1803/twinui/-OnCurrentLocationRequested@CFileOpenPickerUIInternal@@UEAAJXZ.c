/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1802A0630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x18029D4DC (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18029D6FC (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18029DF18 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0 @ 0x18029DF6C (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62__0.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18029E350 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 *     ??0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18029E7AC (--0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(CFileOpenPickerUIInternal *this)
{
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v2; // rbx
  void *v3; // rdi
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v4; // rdx
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v5; // rsi
  unsigned int v6; // edi
  CCurrentLocationRequestedEventArgs **v7; // rax
  unsigned int v8; // r8d
  __int64 v9; // rbx
  CCurrentLocationRequestedEventArgs *v10; // rcx
  __int64 *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rcx
  CCurrentLocationRequestedEventArgs *v15; // [rsp+28h] [rbp-31h] BYREF
  __int64 v16[3]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-11h]
  __int64 v18; // [rsp+50h] [rbp-9h]
  __int64 v19[3]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v20[64]; // [rsp+70h] [rbp+17h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v21; // [rsp+C8h] [rbp+6Fh] BYREF
  CCurrentLocationRequestedEventArgs *v22; // [rsp+D0h] [rbp+77h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v23; // [rsp+D8h] [rbp+7Fh] BYREF

  v18 = -2LL;
  v2 = 0LL;
  v21 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 )
  {
    v22 = (CCurrentLocationRequestedEventArgs *)*((_QWORD *)this + 8);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
    v2 = (struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *)CCurrentLocationRequest::CCurrentLocationRequest(
                                                                                  (__int64)v3,
                                                                                  &v22);
    v21 = v2;
    v4 = v2;
    v5 = v2;
  }
  v6 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v23 = v2;
    v7 = Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(&v22, &v23);
    v9 = (__int64)*v7;
    v15 = *v7;
    *v7 = 0LL;
    v10 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(CCurrentLocationRequestedEventArgs *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v6 = v9 == 0 ? 0x8007000E : 0;
    if ( v9 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        (__int64)v19,
        (int (__fastcall ***)(_QWORD, GUID *, __int64 *))this - 3,
        v8);
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        (__int64)v16,
        (__int64)v19,
        (__int64 *)&v21);
      v22 = (CCurrentLocationRequestedEventArgs *)v20;
      v11 = (__int64 *)lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(
                         (__int64)v20,
                         (__int64)v16);
      v6 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
             v11,
             v9,
             v12);
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  if ( v5 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
