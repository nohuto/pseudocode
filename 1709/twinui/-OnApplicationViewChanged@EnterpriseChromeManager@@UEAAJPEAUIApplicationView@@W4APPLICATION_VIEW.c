/*
 * XREFs of ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180239660
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::OnApplicationViewChanged(
        EnterpriseChromeManager *this,
        IApplicationView *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *eventArgs)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  HRESULT CurrentApartmentId; // ebx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+70h] [rbp+18h] BYREF

  v7 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification> & -(__int64)(this != (EnterpriseChromeManager *)16);
  v8 = (__int64)&this->_cs.LockSemaphore + 4;
  if ( this == (EnterpriseChromeManager *)16 )
    v8 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v8) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v7 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_10:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v10 = change - 2;
  if ( v10 )
  {
    v11 = v10 - 5;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        v13 = v12 - 9;
        if ( v13 )
        {
          if ( v13 == 1 )
            (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 80LL))(
              this->m_eventHooks[2],
              view);
        }
        else
        {
          (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 64LL))(
            this->m_eventHooks[2],
            view);
        }
      }
      else
      {
        (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 56LL))(
          this->m_eventHooks[2],
          view);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 48LL))(
        this->m_eventHooks[2],
        view);
    }
  }
  else
  {
    (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 72LL))(
      this->m_eventHooks[2],
      view);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return 0LL;
}
