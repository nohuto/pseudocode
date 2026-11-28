/*
 * XREFs of ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800F3488
 * Callers:
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2930 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F57F0 (-get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F5990 (-get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F5B60 (-get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1SH_HSLC@@QEAA@XZ @ 0x1800EEB0C (--1SH_HSLC@@QEAA@XZ.c)
 *     ??C?$CAutoPtr@VAccommodation@@@ATL@@QEBAPEAVAccommodation@@XZ @ 0x1800EEB48 (--C-$CAutoPtr@VAccommodation@@@ATL@@QEBAPEAVAccommodation@@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v6; // esi
  HRESULT IsCurrentInstalledProductKeyDefaultKey; // eax
  void *v8; // rcx
  int *v9; // rdx
  HSLC phSLC; // [rsp+48h] [rbp+10h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&phSLC);
  v4 = 0;
  if ( !v5 )
  {
    v4 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  v6 = 1;
  if ( !*((_DWORD *)this + 486) )
  {
    IsCurrentInstalledProductKeyDefaultKey = SLOpen(&phSLC);
    v4 = IsCurrentInstalledProductKeyDefaultKey;
    if ( IsCurrentInstalledProductKeyDefaultKey < 0
      || (v8 = (void *)ATL::CAutoPtr<Accommodation>::operator->((__int64)&phSLC),
          IsCurrentInstalledProductKeyDefaultKey = SLpIsCurrentInstalledProductKeyDefaultKey(v8, v9),
          v4 = IsCurrentInstalledProductKeyDefaultKey,
          IsCurrentInstalledProductKeyDefaultKey < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsCurrentInstalledProductKeyDefaultKey);
    }
    else
    {
      *((_DWORD *)this + 486) = 1;
    }
    if ( v4 < 0 )
      goto LABEL_10;
  }
  if ( !*((_DWORD *)this + 485) )
    goto LABEL_10;
LABEL_11:
  *a2 = v6;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v4);
  SH_HSLC::~SH_HSLC(&phSLC);
  return (unsigned int)v4;
}
