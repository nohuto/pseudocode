/*
 * XREFs of ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1802FA840
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F8E5C (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x1802F8EFC (--$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleLi.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x1802F8D2C (--$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDefaultRegistry@@@12@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802FA7BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 */

__int64 __fastcall CPinnedPeopleList::RuntimeClassInitialize(CPinnedPeopleList *this, _RTL_CRITICAL_SECTION *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService((__int64)this);
  v3 = Microsoft::WRL::Details::Make<CDefaultRegistry,>(&v12);
  v4 = *v3;
  *v3 = 0LL;
  v5 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v4;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->ProcessLocksList.Flink)(v6);
  }
  *((_DWORD *)this + 14) = SHTaskPoolGetUniqueContext();
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v7 = *(_QWORD *)this;
  v12 = &CPinnedPeopleList::s_registryLock;
  v8 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v7 + 96))(this);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v9;
}
