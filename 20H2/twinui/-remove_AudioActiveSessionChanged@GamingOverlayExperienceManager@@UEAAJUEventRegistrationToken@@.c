/*
 * XREFs of ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800B5870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800B5910 (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@Gam_ea_1800B5910.c)
 *     ?DeInit@AppList@GamingAudio@@QEAAXXZ @ 0x1802368D4 (-DeInit@AppList@GamingAudio@@QEAAXXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::remove_AudioActiveSessionChanged(
        GamingOverlayExperienceManager *this,
        struct EventRegistrationToken a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  GamingAudio::AppList *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 864);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 864));
  v5 = (__int64 *)((char *)this + 904);
  v6 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         (char *)this + 904,
         a2.value);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95B,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    if ( !*v5
      || ((AcquireSRWLockExclusive((PSRWLOCK)this + 114), v10 = *v5, v13 = (RTL_SRWLOCK *)((char *)this + 912), v10)
        ? (v11 = (__int64)(*(_QWORD *)(v10 + 24) - *(_QWORD *)(v10 + 16)) >> 3)
        : (v11 = 0LL),
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13),
          !v11) )
    {
      v8 = (GamingAudio::AppList *)*((_QWORD *)this + 107);
      if ( v8 )
      {
        GamingAudio::AppList::DeInit(v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 107);
      }
    }
    v7 = 0;
  }
  if ( v2 )
    LeaveCriticalSection(v2);
  return v7;
}
