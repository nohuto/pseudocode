/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1803CA4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x1803CA878 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x1803CA934 (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803CAD94 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x1803CAF54 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        _RTL_CRITICAL_SECTION *this,
        struct SttInternal::IInternalMessageReceivedListener *a2)
{
  char v3; // r15
  ULONG_PTR *p_SpinCount; // rbx
  __int64 *DebugInfo; // rcx
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  struct SttInternal::IInternalMessageReceivedListener *v8; // rax
  const char *v9; // r9
  HANDLE *p_OwningThread; // rdi
  int v11; // eax
  const char *v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // rcx
  void *v16; // rcx
  void *v17; // rcx
  ULONG_PTR v18; // rcx
  __int64 v19; // rsi
  __int64 i; // rbx
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int128 v26; // [rsp+48h] [rbp-40h] BYREF
  ULONG_PTR SpinCount; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v29; // [rsp+90h] [rbp+8h]
  struct SttInternal::IInternalMessageReceivedListener *v30; // [rsp+98h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+A0h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v32; // [rsp+A8h] [rbp+20h]

  v30 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
  v3 = 0;
  v26 = 0LL;
  SpinCount = 0LL;
  lpCriticalSection = this + 5;
  EnterCriticalSection(this + 5);
  v32 = this + 5;
  try
  {
    p_SpinCount = &this[3].SpinCount;
    DebugInfo = (__int64 *)this[4].DebugInfo;
    if ( &v30 >= (struct SttInternal::IInternalMessageReceivedListener **)DebugInfo
      || (v6 = *p_SpinCount, *p_SpinCount > (unsigned __int64)&v30) )
    {
      if ( DebugInfo == *(__int64 **)&this[4].LockCount )
      {
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(&this[3].SpinCount);
        DebugInfo = (__int64 *)this[4].DebugInfo;
      }
      v8 = v30;
    }
    else
    {
      v7 = (__int64)((__int64)&v30 - v6) >> 3;
      if ( DebugInfo == *(__int64 **)&this[4].LockCount )
      {
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(&this[3].SpinCount);
        v6 = *p_SpinCount;
        DebugInfo = (__int64 *)this[4].DebugInfo;
      }
      v8 = *(struct SttInternal::IInternalMessageReceivedListener **)(v6 + 8 * v7);
    }
    *DebugInfo = (__int64)v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(DebugInfo);
    this[4].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)this[4].DebugInfo + 8);
  }
  catch ( ... )
  {
    v29 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x31F,
            (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
            v9);
    goto LABEL_35;
  }
  if ( ((p_SpinCount[1] - *p_SpinCount) & 0xFFFFFFFFFFFFFFF8uLL) == 8 )
  {
    p_OwningThread = &this[4].OwningThread;
    if ( ((char *)this[4].LockSemaphore - (char *)this[4].OwningThread) / 40 )
    {
      v3 = 1;
      SttExperienceManager::ResetHideAndCloseTimers((SttExperienceManager *)&this[-4].SpinCount);
      v11 = SttExperienceManager::TriggerHideAndCloseTimers(&this[-4].SpinCount);
      v13 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x328,
          (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
        if ( this != (_RTL_CRITICAL_SECTION *)-200LL )
          LeaveCriticalSection(this + 5);
        std::vector<StoredMessage>::_Tidy(&v26);
        v14 = (__int64)v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        return v13;
      }
      try
      {
        if ( &v26 != (__int128 *)p_OwningThread )
        {
          v16 = (void *)v26;
          *(_QWORD *)&v26 = *p_OwningThread;
          *p_OwningThread = v16;
          v17 = (void *)*((_QWORD *)&v26 + 1);
          *((_QWORD *)&v26 + 1) = this[4].LockSemaphore;
          this[4].LockSemaphore = v17;
          v18 = SpinCount;
          SpinCount = this[4].SpinCount;
          this[4].SpinCount = v18;
        }
      }
      catch ( ... )
      {
        v29 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x32E,
                (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                v12);
LABEL_35:
        if ( lpCriticalSection )
          LeaveCriticalSection(lpCriticalSection);
        std::vector<StoredMessage>::_Tidy(&v26);
        v25 = (__int64)v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        return v29;
      }
    }
  }
  if ( this != (_RTL_CRITICAL_SECTION *)-200LL )
    LeaveCriticalSection(this + 5);
  if ( v3 )
  {
    v19 = *((_QWORD *)&v26 + 1);
    for ( i = v26 + 16; i - 16 != v19; i += 40LL )
    {
      v21 = (*(__int64 (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v30 + 48LL))(
              v30,
              *(_QWORD *)(i - 16),
              *(_QWORD *)(i - 8),
              *(_QWORD *)i,
              *(_QWORD *)(i + 8),
              *(_DWORD *)(i + 16));
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x33B,
          (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        std::vector<StoredMessage>::_Tidy(&v26);
        v23 = (__int64)v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        return v22;
      }
    }
  }
  std::vector<StoredMessage>::_Tidy(&v26);
  v24 = (__int64)v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}
