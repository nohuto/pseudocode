/*
 * XREFs of ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18024BCA4
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18024B104 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18024E410 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x18024F044 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802512DC (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18024A920 (--4-$unique_ptr@VCJsonSerializerHelper@@U-$default_delete@VCJsonSerializerHelper@@@std@@@std@@QE.c)
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x18024C23C (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@.c)
 *     ??0CJsonSerializerHelper@@QEAA@XZ @ 0x18026ADB0 (--0CJsonSerializerHelper@@QEAA@XZ.c)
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
  AcquireSRWLockExclusive((PSRWLOCK)this + 72);
  v9 = (char *)this + 576;
  if ( !*((_QWORD *)this + 50) )
  {
    v2 = (__int64 *)operator new(0x10uLL);
    v8 = v2;
    if ( v2 )
      v2 = (__int64 *)CJsonSerializerHelper::CJsonSerializerHelper((CJsonSerializerHelper *)v2);
    v8 = v2;
    std::unique_ptr<CJsonSerializerHelper>::operator=((__int64 **)this + 50, &v8);
    v3 = v8;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8 + 1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      operator delete(v3);
    }
  }
  if ( !*((_QWORD *)this + 48) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
    PropertyValueStaticInterface = CInputDialExperienceManager::GetPropertyValueStaticInterface(
                                     v4,
                                     (struct Windows::Foundation::IPropertyValueStatics **)this + 48);
    if ( PropertyValueStaticInterface < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x175,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropertyValueStaticInterface);
  }
  if ( this != (CInputDialExperienceManager *)-576LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 72);
  return 0LL;
}
