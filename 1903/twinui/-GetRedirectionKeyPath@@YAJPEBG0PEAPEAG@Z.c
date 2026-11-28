/*
 * XREFs of ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180449420
 * Callers:
 *     ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x18000D038 (--1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ.c)
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804473B4 (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804474C0 (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804475A4 (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180447C3C (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180447DEC (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180449CD8 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRedirectionKeyPath(
        const wchar_t *sourceId,
        const wchar_t *originalRegistryPath,
        wchar_t **updatedRegistryPath)
{
  unsigned int v6; // edx
  void *v7; // rcx
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  wchar_t *v10; // rbx
  unsigned __int64 v11; // r9
  HRESULT v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 dwFlags; // [rsp+20h] [rbp-48h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int size; // [rsp+80h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > updatedRegistryPathWrapper; // [rsp+88h] [rbp+20h]

  *updatedRegistryPath = 0LL;
  size = 0;
  if ( (unsigned int)GetPersistedRegistryLocationW(sourceId, originalRegistryPath, updatedRegistryPath, 0LL, &size) == 234 )
  {
    v8 = (wchar_t *)CoTaskMemAlloc(size);
    v9 = v8;
    v10 = v8;
    updatedRegistryPathWrapper.m_ptr = v8;
    if ( v8 && !(unsigned int)GetPersistedRegistryLocationW(sourceId, originalRegistryPath, v8, size, 0LL) )
    {
      v10 = 0LL;
      updatedRegistryPathWrapper.m_ptr = 0LL;
      *updatedRegistryPath = v9;
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  if ( *updatedRegistryPath )
    return 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( originalRegistryPath[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, originalRegistryPath, v11, dwFlags, updatedRegistryPath);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x2Eu, "internal\\onecoreuapshell\\inc\\ooberedirectionkeyhelper.h", v12);
  return v13;
}
