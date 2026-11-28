/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x180365DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x180366218 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x18036691C (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180366D90 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x180366F38 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        _RTL_CRITICAL_SECTION *this,
        struct SttInternal::IInternalMessageReceivedListener *a2)
{
  char v3; // r12
  ULONG_PTR *p_SpinCount; // rbx
  __int64 *DebugInfo; // rcx
  ULONG_PTR v6; // rax
  __int64 v7; // rsi
  const char *v8; // r9
  HANDLE *p_OwningThread; // rsi
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rcx
  void *v15; // rcx
  void *v16; // rcx
  ULONG_PTR v17; // rcx
  __int64 v18; // r14
  __int64 i; // rbx
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int128 v25; // [rsp+50h] [rbp-48h] BYREF
  ULONG_PTR SpinCount; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v28; // [rsp+A0h] [rbp+8h]
  struct SttInternal::IInternalMessageReceivedListener *v29; // [rsp+A8h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v30; // [rsp+B0h] [rbp+18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+B8h] [rbp+20h]

  v29 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
  v3 = 0;
  v25 = 0LL;
  SpinCount = 0LL;
  v30 = this + 5;
  lpCriticalSection = this + 5;
  EnterCriticalSection(this + 5);
  try
  {
    p_SpinCount = &this[3].SpinCount;
    DebugInfo = (__int64 *)this[4].DebugInfo;
    if ( &v29 >= (struct SttInternal::IInternalMessageReceivedListener **)DebugInfo
      || (v6 = *p_SpinCount, *p_SpinCount > (unsigned __int64)&v29) )
    {
      if ( DebugInfo == *(__int64 **)&this[4].LockCount )
      {
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(&this[3].SpinCount);
        DebugInfo = (__int64 *)this[4].DebugInfo;
      }
      *DebugInfo = (__int64)v29;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(DebugInfo);
    }
    else
    {
      v7 = (__int64)((__int64)&v29 - v6) >> 3;
      if ( DebugInfo == *(__int64 **)&this[4].LockCount )
      {
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(&this[3].SpinCount);
        v6 = *p_SpinCount;
        DebugInfo = (__int64 *)this[4].DebugInfo;
      }
      *DebugInfo = *(_QWORD *)(v6 + 8 * v7);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(DebugInfo);
    }
    this[4].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)this[4].DebugInfo + 8);
  }
  catch ( ... )
  {
    v28 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x31F,
            (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
            v8);
    goto LABEL_35;
  }
  if ( ((p_SpinCount[1] - *p_SpinCount) & 0xFFFFFFFFFFFFFFF8uLL) == 8 )
  {
    p_OwningThread = &this[4].OwningThread;
    if ( ((char *)this[4].LockSemaphore - (char *)this[4].OwningThread) / 40 )
    {
      v3 = 1;
      SttExperienceManager::ResetHideAndCloseTimers((SttExperienceManager *)&this[-4].SpinCount);
      v10 = SttExperienceManager::TriggerHideAndCloseTimers(&this[-4].SpinCount);
      v12 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          808LL,
          (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        if ( this != (_RTL_CRITICAL_SECTION *)-200LL )
          LeaveCriticalSection(this + 5);
        std::vector<StoredMessage>::_Tidy(&v25);
        v13 = (__int64)v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        return v12;
      }
      try
      {
        if ( &v25 != (__int128 *)p_OwningThread )
        {
          v15 = (void *)v25;
          *(_QWORD *)&v25 = *p_OwningThread;
          *p_OwningThread = v15;
          v16 = (void *)*((_QWORD *)&v25 + 1);
          *((_QWORD *)&v25 + 1) = this[4].LockSemaphore;
          this[4].LockSemaphore = v16;
          v17 = SpinCount;
          SpinCount = this[4].SpinCount;
          this[4].SpinCount = v17;
        }
      }
      catch ( ... )
      {
        v28 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x32E,
                (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                v11);
LABEL_35:
        if ( v30 )
          LeaveCriticalSection(lpCriticalSection);
        std::vector<StoredMessage>::_Tidy(&v25);
        v24 = (__int64)v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        return v28;
      }
    }
  }
  if ( this != (_RTL_CRITICAL_SECTION *)-200LL )
    LeaveCriticalSection(this + 5);
  if ( v3 )
  {
    v18 = *((_QWORD *)&v25 + 1);
    for ( i = v25 + 16; i - 16 != v18; i += 40LL )
    {
      v20 = (*(__int64 (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v29 + 48LL))(
              v29,
              *(_QWORD *)(i - 16),
              *(_QWORD *)(i - 8),
              *(_QWORD *)i,
              *(_QWORD *)(i + 8),
              *(_DWORD *)(i + 16));
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          827LL,
          (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        std::vector<StoredMessage>::_Tidy(&v25);
        v22 = (__int64)v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        return v21;
      }
    }
  }
  std::vector<StoredMessage>::_Tidy(&v25);
  v23 = (__int64)v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 0LL;
}
