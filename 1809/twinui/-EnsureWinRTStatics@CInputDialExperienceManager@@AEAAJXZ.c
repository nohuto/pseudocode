/*
 * XREFs of ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18025C0C4
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18025B534 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18025E530 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x18025F114 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802616D4 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18025AD50 (--4-$unique_ptr@VCJsonSerializerHelper@@U-$default_delete@VCJsonSerializerHelper@@@std@@@std@@QE.c)
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x18025C59C (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@.c)
 *     ??0CJsonSerializerHelper@@QEAA@XZ @ 0x180269BD4 (--0CJsonSerializerHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CInputDialExperienceManager::EnsureWinRTStatics(CInputDialExperienceManager *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  CInputDialExperienceManager *v4; // rcx
  int PropertyValueStaticInterface; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v8; // [rsp+40h] [rbp+8h] BYREF
  char *v9; // [rsp+48h] [rbp+10h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x168u,
    "EnsureWinRTStatics",
    -2LL);
  AcquireSRWLockExclusive((PSRWLOCK)this + 70);
  v9 = (char *)this + 560;
  if ( !*((_QWORD *)this + 48) )
  {
    v2 = (__int64 *)operator new(0x10uLL);
    v8 = v2;
    if ( v2 )
      v2 = (__int64 *)CJsonSerializerHelper::CJsonSerializerHelper((CJsonSerializerHelper *)v2);
    v8 = v2;
    std::unique_ptr<CJsonSerializerHelper>::operator=((__int64 **)this + 48, &v8);
    v3 = v8;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8 + 1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      operator delete(v3);
    }
  }
  if ( !*((_QWORD *)this + 46) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
    PropertyValueStaticInterface = CInputDialExperienceManager::GetPropertyValueStaticInterface(
                                     v4,
                                     (struct Windows::Foundation::IPropertyValueStatics **)this + 46);
    if ( PropertyValueStaticInterface < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        373LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropertyValueStaticInterface);
  }
  if ( this != (CInputDialExperienceManager *)-560LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 70);
  return 0LL;
}
