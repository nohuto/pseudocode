/*
 * XREFs of ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803A3C60
 * Callers:
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180456DB0 (-InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkno.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18045B720 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011B670 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012ADFC (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x1803A27F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___ @ 0x1803A28A4 (DirectUI--SimpleTimer--SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x1803A290C (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x1803A37AC (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803A620C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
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
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  HRESULT Instance; // ebx
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // r8
  struct DirectUI::Value *v25; // r9
  __int64 v26; // rsi
  int v27; // eax
  struct IDuiBehavior *v29; // [rsp+30h] [rbp-50h] BYREF
  __int64 v30; // [rsp+38h] [rbp-48h] BYREF
  __int64 v31; // [rsp+40h] [rbp-40h] BYREF
  FlowUIBase *v32; // [rsp+48h] [rbp-38h] BYREF
  __int128 v33; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v35[16]; // [rsp+68h] [rbp-18h] BYREF

  v6 = (_QWORD *)((char *)this + 216);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 27, (__int64)a5);
  if ( *v6 )
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 160LL))(*v6, (char *)this + 392);
  *((_QWORD *)this + 30) = hWnd;
  Ancestor = GetAncestor(hWnd, 2u);
  *((_QWORD *)this + 31) = Ancestor;
  if ( !Ancestor )
    *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  *((_DWORD *)this + 64) = a3;
  v29 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
  v29 = (struct IDuiBehavior *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v31 = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  if ( (**(int (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))a4)(
         a4,
         &GUID_00000114_0000_0000_c000_000000000046,
         &v31) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL))(v31, &v34) >= 0 )
  {
    *(_QWORD *)&v33 = v34;
    CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
      (char *)this + 408,
      hWnd,
      &v33);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v14 = (char *)*((_QWORD *)this + 42);
  v15 = EventW;
  *((_QWORD *)this + 42) = 0LL;
  v16 = (__int64)(v14 - 1);
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14);
  *((_QWORD *)this + 42) = v15;
  *(_QWORD *)&v33 = hWnd;
  *((_QWORD *)&v33 + 1) = v15;
  Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___(v16, 3u, v13, &v33);
  v17 = (_QWORD *)((char *)this + 320);
  v18 = *((_QWORD *)this + 40);
  if ( v18 )
  {
    *v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)this + 40);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v17 + 48LL))(*v17, 1LL, 4294967294LL);
    if ( Instance >= 0 )
    {
      v20 = StrToID(L"eProgressLauncher");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v20);
      v21 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent(this, v21);
      v29 = 0LL;
      *(_QWORD *)&v33 = 0LL;
      *((_QWORD *)this + 48) = Descendent;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      if ( BehaviorEngineHelper::CreateBehavior((void **)&v33, v23, v24, v25, &v29) >= 0 )
        (*(void (__fastcall **)(FlowUIBase *, struct IDuiBehavior *))(*(_QWORD *)this + 176LL))(this, v29);
      v32 = this;
      if ( (int)DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___((__int64)this + 344, &v32) >= 0 )
      {
        *((float *)this + 90) = (*(float (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 408LL))(this);
        DirectUI::SimpleTimer::DelayedStart((FlowUIBase *)((char *)this + 344), *((float *)this + 90));
      }
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a6->QueryInterface)(
             a6,
             &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
             &v30) >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, FlowUIBase **, _BYTE *))(*(_QWORD *)v30 + 32LL))(v30, &v32, v35);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v32 == 1 )
          {
            (*(void (__fastcall **)(FlowUIBase *, __int64, _BYTE *))(*(_QWORD *)this + 384LL))(this, 1LL, v35);
          }
          else
          {
            v26 = *v6;
            if ( *v6 )
            {
              CoTaskMemFree(*((LPVOID *)this + 33));
              Instance = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v26 + 24LL))(
                           v26,
                           (char *)this + 328,
                           (char *)this + 264);
            }
            if ( Instance >= 0 )
            {
              v27 = (*(__int64 (__fastcall **)(FlowUIBase *, struct IUnknown *))(*(_QWORD *)this + 400LL))(this, a6);
              Instance = v27;
              if ( *((_DWORD *)this + 74) )
              {
                if ( v27 >= 0 )
                  FlowUIBase::_InitializeRunningShares(this);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return (unsigned int)Instance;
}
