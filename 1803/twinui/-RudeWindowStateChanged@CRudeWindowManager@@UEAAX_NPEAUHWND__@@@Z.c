/*
 * XREFs of ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x180051EC0
 * Callers:
 *     _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78 (_lambda_ca008d3c86cbd1a67f998a41f4d6af0c_--operator().c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180052F60 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x180053044 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c56532664adc161c6f3b171024301e1___.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRudeWindowManager::RudeWindowStateChanged(CRudeWindowManager *this, unsigned __int8 a2, HWND a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, HWND); // rax
  int v9; // eax
  int CallbackArray; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-38h]
  struct IObjectArray *v15; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-18h]
  HWND v17; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IObjectArray *v19; // [rsp+60h] [rbp+8h] BYREF

  v5 = a2;
  if ( *((_BYTE *)this + 56) != a2 || *((HWND *)this + 6) != a3 )
  {
    *((_BYTE *)this + 56) = a2;
    *((_QWORD *)this + 6) = a3;
    *((_DWORD *)this + 15) = a2;
    v6 = *((_QWORD *)this + 16);
    v7 = *((_QWORD *)this + 15);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v6 + 24LL);
    if ( (char *)v8 == (char *)GlobalRudeWindowNotifications::OnRudeWindowStateChange )
      v9 = GlobalRudeWindowNotifications::OnRudeWindowStateChange(v6, v7, v5, a3);
    else
      v9 = v8(v6, v7, v5, a3);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)v9,
        v14);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 8, &v19);
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)CallbackArray,
        v14);
    }
    else
    {
      v15 = v19;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
      v16 = v5;
      v17 = a3;
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___(
              v12,
              v11,
              *((unsigned int *)this + 28),
              &v15);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x76,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
          (const char *)(unsigned int)v13,
          v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
}
