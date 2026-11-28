/*
 * XREFs of ??0CTargetFileRequestDeferral@@QEAA@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18032AD48
 * Callers:
 *     ??$Make@VCTargetFileRequestDeferral@@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18032A02C (--$Make@VCTargetFileRequestDeferral@@PEAV-$CDeferrableRequest@UITargetFileRequestDeferral@Provid.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180207ED4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDefer.c)
 */

__int64 __fastcall CTargetFileRequestDeferral::CTargetFileRequestDeferral(__int64 a1, __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(a1);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_QWORD *)(a1 + 32) = L"Windows.Storage.Pickers.Provider.TargetFileRequestDeferral";
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  return a1;
}
