/*
 * XREFs of ??0CMessageDialogHelper@@QAE@XZ @ 0x69B5B989
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJPAPAVCMessageDialogHelper@@AAPAUHWND__@@$$QAW4ActivationType@3@@Z @ 0x69B5B3CE (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Micr.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIUnknown@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69B5B93A (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIUnknown@@VFtmBase@23@@WRL@Microsoft@.c)
 */

CMessageDialogHelper *__thiscall CMessageDialogHelper::CMessageDialogHelper(CMessageDialogHelper *this)
{
  CMessageDialogHelper *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>(this);
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 11) = -1;
  *(_DWORD *)this = &CMessageDialogHelper::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IUnknown,IWeakReferenceSource,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &CMessageDialogHelper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 9) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_BYTE *)this + 72) = 0;
  result = this;
  *((_DWORD *)this + 19) = 0;
  return result;
}
