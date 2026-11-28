/*
 * XREFs of ??0ClickNote@@QEAA@XZ @ 0x1802E3B40
 * Callers:
 *     ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802E2C5C (--$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIClickNote@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802E3A6C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1802E3A6C.c)
 */

ClickNote *__fastcall ClickNote::ClickNote(ClickNote *this)
{
  signed __int32 v2; // eax
  ClickNote *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IClickNote,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IClickNote,Microsoft::WRL::FtmBase>((__int64)this);
  *(_QWORD *)this = &ClickNote::`vftable';
  *((_QWORD *)this + 5) = &ClickNote::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &ClickNote::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &ClickNote::`vftable'{for `IClickNote'};
  *((_QWORD *)this + 14) = &ClickNote::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 38) = v2 + 1;
  result = this;
  *((_QWORD *)this + 20) = 0LL;
  return result;
}
