/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180304F00
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180304E00 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18008A258 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1800C1E60 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1801317A0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013D438 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030407C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803040C0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x180305284 (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *),
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  int Error; // ebx
  HANDLE EventW; // rax
  char *v10; // rcx
  HANDLE v11; // rbx
  __int64 v12; // rbx
  enum AgileReferenceOptions v13; // edx
  CSystemToastPrompt *v14; // rcx
  __int64 v15; // rbx
  enum AgileReferenceOptions v16; // edx
  HWND v17; // rcx
  struct IUnknown *v19; // [rsp+20h] [rbp-59h] BYREF
  __int64 v20; // [rsp+28h] [rbp-51h] BYREF
  struct IUnknown *v21; // [rsp+30h] [rbp-49h] BYREF
  __int64 v22; // [rsp+38h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+40h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+48h] [rbp-31h] BYREF
  HSTRING string; // [rsp+50h] [rbp-29h] BYREF
  HSTRING v26; // [rsp+70h] [rbp-9h] BYREF

  v24 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 128) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128)));
  if ( v24 )
  {
    v22 = 0LL;
    Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
    Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
              (__int64)string,
              &v22);
    if ( Error >= 0 )
    {
      v21 = 0LL;
      v19 = 0LL;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v10 = (char *)*((_QWORD *)this + 5);
      v11 = EventW;
      *((_QWORD *)this + 5) = 0LL;
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      *((_QWORD *)this + 5) = v11;
      if ( v11 )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 88), &v23);
      if ( Error >= 0 )
      {
        if ( *((_BYTE *)this + 80) )
        {
          Error = -2147467260;
        }
        else
        {
          v12 = v22;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          Error = (*(__int64 (__fastcall **)(__int64, HSTRING, struct IUnknown **))(*(_QWORD *)v12 + 56LL))(
                    v12,
                    a3,
                    &v21);
          if ( Error >= 0 )
          {
            Error = AgileGitPtr::Initialize(
                      (CSystemToastPrompt *)((char *)this + 176),
                      v13,
                      &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                      v21);
            if ( Error >= 0 )
            {
              v20 = 0LL;
              Windows::Internal::StringReference::StringReference(&v26, L"Windows.UI.Notifications.ToastNotification");
              Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                        (__int64)v26,
                        &v20);
              if ( Error >= 0 )
              {
                Error = CSystemToastPrompt::_SetBannerOnly(v14, a2);
                if ( Error >= 0 )
                {
                  v15 = v20;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                  Error = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v15 + 48LL))(
                            v15,
                            a2,
                            &v19);
                  if ( Error >= 0 )
                    Error = AgileGitPtr::Initialize(
                              (CSystemToastPrompt *)((char *)this + 168),
                              v16,
                              &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                              v19);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              if ( Error >= 0 )
              {
                Error = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v19->__vftable[3].Release)(
                          v19,
                          ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                          &v20);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v19->__vftable[3].QueryInterface)(
                            v19,
                            ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                            &v20);
                  if ( Error >= 0 )
                  {
                    Error = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v19->__vftable[4].AddRef)(
                              v19,
                              ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                              &v20);
                    if ( Error >= 0 )
                    {
                      Error = CSystemToastPrompt::_CreateWindowToTakeForeground(this);
                      if ( Error >= 0 )
                      {
                        Error = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))v21->__vftable[2].QueryInterface)(
                                  v21,
                                  v19);
                        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
                        if ( Error >= 0 )
                        {
                          if ( (unsigned int)SHProcessMessagesUntilEvent(v17, *((void **)this + 5), 0xFFFFFFFF) )
                            Error = ResultFromKnownLastError();
                          else
                            Error = *((_DWORD *)this + 12);
                          if ( Error >= 0 )
                            *(_DWORD *)a4 = *((_DWORD *)this + 17);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  else
  {
    Error = -2147418113;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v24);
  return (unsigned int)Error;
}
