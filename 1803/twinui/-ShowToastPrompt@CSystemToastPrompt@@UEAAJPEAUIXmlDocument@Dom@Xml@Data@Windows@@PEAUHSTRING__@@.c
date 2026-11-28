/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x18027DB60
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x18027DA70 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180035904 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B8C18 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1800C53E4 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027CD88 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027CDC0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x18027DEC4 (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  signed int Error; // ebx
  HANDLE EventW; // rax
  char *v10; // rcx
  HANDLE v11; // rbx
  __int64 v12; // rbx
  enum AgileReferenceOptions v13; // edx
  __int64 v14; // rbx
  enum AgileReferenceOptions v15; // edx
  HWND v16; // rcx
  struct IUnknown *v18; // [rsp+20h] [rbp-59h] BYREF
  __int64 v19; // [rsp+28h] [rbp-51h] BYREF
  struct IUnknown *v20; // [rsp+30h] [rbp-49h] BYREF
  __int64 v21; // [rsp+38h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+40h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+48h] [rbp-31h] BYREF
  HSTRING string; // [rsp+50h] [rbp-29h] BYREF
  HSTRING v25; // [rsp+70h] [rbp-9h] BYREF

  v23 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 128) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128)));
  Error = v23 == 0LL ? 0x8000FFFF : 0;
  if ( v23 )
  {
    v21 = 0LL;
    Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
    Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
              (__int64)string,
              &v21);
    if ( Error < 0 )
    {
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_29;
    }
    v20 = 0LL;
    v18 = 0LL;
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
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 88), &v22);
    if ( Error >= 0 )
    {
      Error = *((_BYTE *)this + 80) != 0 ? 0x80004004 : 0;
      if ( *((_BYTE *)this + 80) )
      {
LABEL_16:
        if ( Error >= 0 )
        {
          Error = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v18->__vftable[3].Release)(
                    v18,
                    ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                    &v19);
          if ( Error >= 0 )
          {
            Error = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v18->__vftable[3].QueryInterface)(
                      v18,
                      ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                      &v19);
            if ( Error >= 0 )
            {
              Error = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v18->__vftable[4].AddRef)(
                        v18,
                        ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                        &v19);
              if ( Error >= 0 )
              {
                Error = CSystemToastPrompt::_CreateWindowToTakeForeground(this);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))v20->__vftable[2].QueryInterface)(
                            v20,
                            v18);
                  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
                  if ( Error >= 0 )
                  {
                    if ( (unsigned int)SHProcessMessagesUntilEvent(v16, *((void **)this + 5), 0xFFFFFFFF) )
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
        goto LABEL_27;
      }
      v12 = v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      Error = (*(__int64 (__fastcall **)(__int64, HSTRING, struct IUnknown **))(*(_QWORD *)v12 + 56LL))(v12, a3, &v20);
      if ( Error >= 0 )
      {
        Error = AgileGitPtr::Initialize(
                  (CSystemToastPrompt *)((char *)this + 176),
                  v13,
                  &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                  v20);
        if ( Error >= 0 )
        {
          v19 = 0LL;
          Windows::Internal::StringReference::StringReference(&v25, L"Windows.UI.Notifications.ToastNotification");
          Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                    (__int64)v25,
                    &v19);
          if ( Error >= 0 )
          {
            v14 = v19;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            Error = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct IUnknown **))(*(_QWORD *)v14 + 48LL))(
                      v14,
                      a2,
                      &v18);
            if ( Error >= 0 )
              Error = AgileGitPtr::Initialize(
                        (CSystemToastPrompt *)((char *)this + 168),
                        v15,
                        &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                        v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          goto LABEL_16;
        }
      }
    }
LABEL_27:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    goto LABEL_28;
  }
LABEL_29:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
  return (unsigned int)Error;
}
