/*
 * XREFs of ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180321A50
 * Callers:
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803F17F0 (-InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkno.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803F5C50 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1800A44CC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x18032069C (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___ @ 0x180320734 (DirectUI--SimpleTimer--SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180320790 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x1803214C4 (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180323AF4 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::InitializeUI(
        FlowUIBase *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _QWORD *v6; // r15
  HWND Ancestor; // rax
  HANDLE EventW; // rax
  __int64 v13; // r8
  char *v14; // rdx
  HANDLE v15; // rsi
  __int64 v16; // rcx
  HRESULT Instance; // ebx
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v21; // rdx
  const unsigned __int16 *v22; // r8
  struct DirectUI::Value *v23; // r9
  __int64 v24; // rsi
  int v25; // eax
  struct IDuiBehavior *v27; // [rsp+30h] [rbp-50h] BYREF
  __int64 v28; // [rsp+38h] [rbp-48h] BYREF
  __int64 v29; // [rsp+40h] [rbp-40h] BYREF
  FlowUIBase *v30; // [rsp+48h] [rbp-38h] BYREF
  __int128 v31; // [rsp+50h] [rbp-30h] BYREF
  __int64 v32; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v33[16]; // [rsp+68h] [rbp-18h] BYREF

  v6 = (_QWORD *)((char *)this + 208);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 26, (__int64)a5);
  if ( *v6 )
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 160LL))(*v6, (char *)this + 384);
  *((_QWORD *)this + 29) = hWnd;
  Ancestor = GetAncestor(hWnd, 2u);
  *((_QWORD *)this + 30) = Ancestor;
  if ( !Ancestor )
    *((_QWORD *)this + 30) = *((_QWORD *)this + 29);
  *((_DWORD *)this + 62) = a3;
  v27 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
  v27 = (struct IDuiBehavior *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v29 = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  if ( (**(int (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))a4)(
         a4,
         &GUID_00000114_0000_0000_c000_000000000046,
         &v29) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 24LL))(v29, &v32) >= 0 )
  {
    *(_QWORD *)&v31 = v32;
    CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
      (_QWORD *)this + 50,
      hWnd,
      &v31);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v14 = (char *)*((_QWORD *)this + 41);
  v15 = EventW;
  *((_QWORD *)this + 41) = 0LL;
  v16 = (__int64)(v14 - 1);
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14);
  *((_QWORD *)this + 41) = v15;
  *(_QWORD *)&v31 = hWnd;
  *((_QWORD *)&v31 + 1) = v15;
  Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___(v16, 3u, v13, &v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)this + 39);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 39) + 48LL))(
                 *((_QWORD *)this + 39),
                 1LL,
                 4294967294LL);
    if ( Instance >= 0 )
    {
      v18 = StrToID(L"eProgressLauncher");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v18);
      v19 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent(this, v19);
      v27 = 0LL;
      *(_QWORD *)&v31 = 0LL;
      *((_QWORD *)this + 47) = Descendent;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( BehaviorEngineHelper::CreateBehavior((void **)&v31, v21, v22, v23, &v27) >= 0 )
        (*(void (__fastcall **)(FlowUIBase *, struct IDuiBehavior *))(*(_QWORD *)this + 176LL))(this, v27);
      v30 = this;
      if ( (int)DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___((__int64)this + 336, &v30) >= 0 )
      {
        *((float *)this + 88) = (*(float (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 408LL))(this);
        DirectUI::SimpleTimer::DelayedStart((FlowUIBase *)((char *)this + 336), *((float *)this + 88));
      }
      v28 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a6->QueryInterface)(
             a6,
             &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
             &v28) >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, FlowUIBase **, _BYTE *))(*(_QWORD *)v28 + 32LL))(v28, &v30, v33);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v30 == 1 )
          {
            (*(void (__fastcall **)(FlowUIBase *, __int64, _BYTE *))(*(_QWORD *)this + 384LL))(this, 1LL, v33);
          }
          else
          {
            v24 = *v6;
            if ( *v6 )
            {
              CoTaskMemFree(*((LPVOID *)this + 32));
              Instance = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v24 + 24LL))(
                           v24,
                           (char *)this + 320,
                           (char *)this + 256);
            }
            if ( Instance >= 0 )
            {
              v25 = (*(__int64 (__fastcall **)(FlowUIBase *, struct IUnknown *))(*(_QWORD *)this + 400LL))(this, a6);
              Instance = v25;
              if ( *((_DWORD *)this + 72) )
              {
                if ( v25 >= 0 )
                  FlowUIBase::_InitializeRunningShares(this);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return (unsigned int)Instance;
}
