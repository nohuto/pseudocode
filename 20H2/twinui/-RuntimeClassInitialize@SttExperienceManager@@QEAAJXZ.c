/*
 * XREFs of ?RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ @ 0x180025228
 * Callers:
 *     ??$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z @ 0x18002515C (--$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienc.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall SttExperienceManager::RuntimeClassInitialize(SttExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v4 = GUID_f600b2ee_05da_4ddf_a779_a58a432107a8;
  v5 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (SttExperienceManager *)((char *)this + 48),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         1u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC0,
    (unsigned int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    (const char *)(unsigned int)v1,
    v4[0]);
  return v2;
}
