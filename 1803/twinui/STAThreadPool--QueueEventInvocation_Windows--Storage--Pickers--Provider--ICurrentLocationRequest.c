/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18029D6FC
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1802A0630 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18029DB18 (Windows--Internal--ComTaskPool--QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18029DF18 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
        __int64 *a1,
        __int64 a2,
        unsigned int a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9[3]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF

  v13 = a3;
  v14 = 0LL;
  if ( a2 )
  {
    v13 = 2;
    v12 = a2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v14,
           (__int64)&GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
           &v12,
           &v13);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(v9, a1);
    v11[0] = v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
    v11[1] = 0LL;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___(v5, v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
    v6 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  v7 = a1[3];
  if ( v7 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
  return (unsigned int)v4;
}
