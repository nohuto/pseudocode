/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectArray@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18024636C
 * Callers:
 *     ??$MakeOrThrow@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@YA?AV?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@AEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802461A4 (--$MakeOrThrow@V-$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@AEAPEAU.c)
 *     ??$MakeOrThrow@V?$AgileObjectArray@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@@AEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@YA?AV?$ComPtr@V?$AgileObjectArray@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@@@WRL@Microsoft@@AEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180246288 (--$MakeOrThrow@V-$AgileObjectArray@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@@AEAPEAU-$.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>::`vftable'{for `IObjectArray'};
  *(_QWORD *)(a1 + 8) = &AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
