/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@GamingOverlayExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1800B5D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged(
        GamingOverlayExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v12; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+18h]

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v13 = v6;
  v12 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 2772LL;
  }
  else
  {
    if ( !v12 )
    {
LABEL_5:
      v8 = 0;
      goto LABEL_6;
    }
    v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, _QWORD))(*(_QWORD *)a2 + 88LL))(
           a2,
           *((_QWORD *)this + 32));
    v8 = v7;
    if ( v7 < 0 )
    {
      v10 = 2776LL;
    }
    else
    {
      *((_QWORD *)this + 32) = 0LL;
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 112LL))(*((_QWORD *)this + 25));
      v8 = v7;
      if ( v7 >= 0 )
        goto LABEL_5;
      v10 = 2779LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_6:
  if ( v6 )
    LeaveCriticalSection(v6);
  return v8;
}
