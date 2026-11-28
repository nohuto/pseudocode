/*
 * XREFs of ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800D6628
 * Callers:
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5B70 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D89E0 (-get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8B80 (-get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8D50 (-get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1SH_HSLC@@QEAA@XZ @ 0x1800D1CB4 (--1SH_HSLC@@QEAA@XZ.c)
 *     ??B?$SH@PEAXVSH_HSLC@@@@QEBAPEAXXZ @ 0x1800D1CF0 (--B-$SH@PEAXVSH_HSLC@@@@QEBAPEAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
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

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&phSLC);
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
      || (v8 = (void *)SH<void *,SH_HSLC>::operator void *((__int64)&phSLC),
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
