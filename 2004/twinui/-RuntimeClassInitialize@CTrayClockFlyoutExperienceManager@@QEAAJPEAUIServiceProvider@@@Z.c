/*
 * XREFs of ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180209BCC
 * Callers:
 *     ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1802098F8 (--$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstanceWithTest @ 0x18020DB2C (BaseTrayFlyoutExperienceManager_CreateInstanceWithTest.c)
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayClockFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  int InstanceWithTest; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  InstanceWithTest = BaseTrayFlyoutExperienceManager_CreateInstanceWithTest(a2, v4, v5, v2);
  v7 = 0LL;
  v8 = InstanceWithTest;
  if ( InstanceWithTest >= 0 )
  {
    do
    {
      *(_BYTE *)(v7 + *v2 + 464) = 1;
      ++v7;
    }
    while ( v7 < 2 );
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\trayclockflyoutexperience.cpp",
      (const char *)(unsigned int)InstanceWithTest);
    return v8;
  }
}
