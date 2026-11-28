/*
 * XREFs of ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F33C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister @ 0x180013648 (McGenEventRegister.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     TraceLoggingRegisterEx @ 0x1800DCAD0 (TraceLoggingRegisterEx.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EFEB4 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021DF28 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  __int64 v2; // rdx
  TLG_PENABLECALLBACK v3; // rdx
  PVOID v4; // r8
  TLG_PENABLECALLBACK v5; // rdx
  PVOID v6; // r8
  char *v7; // rax
  char *v8; // rbx
  int v9; // ebx
  unsigned int v10; // edx
  int v11; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  signed int v14; // eax
  int v15; // eax
  HANDLE v16; // rax
  signed int v17; // eax
  signed int v18; // eax
  HANDLE v19; // rax
  signed int v20; // eax
  signed int v21; // eax
  NTSTATUS v22; // eax
  ULONG ChangeStamp; // [rsp+80h] [rbp+8h] BYREF
  ULONG BufferSize; // [rsp+88h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+90h] [rbp+18h] BYREF
  char *v27; // [rsp+98h] [rbp+20h]

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v26 = &SystemSettings::DataModel::g_licensingDataLock;
  *((_WORD *)this + 984) = 257;
  ChangeStamp = 0;
  McGenEventRegister(
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter,
    v2,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18035CBF0, v3, v4);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18035C928, v5, v6);
  v7 = (char *)operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v27 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x650uLL);
    memset_0(v8 + 8, 0, 0x648uLL);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 21) = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
    v10 = 7218;
    v11 = -2147024882;
LABEL_35:
    CProviderUtils::LogError(v11, v10);
    goto LABEL_38;
  }
  *((_BYTE *)this + 1896) = 0;
  v9 = SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)((char *)this - 40));
  if ( v9 >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 225) = EventW;
    if ( EventW )
      goto LABEL_43;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 >= 0 )
    {
LABEL_43:
      if ( RegisterWaitForSingleObject(
             (PHANDLE)this + 226,
             *((HANDLE *)this + 225),
             SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
             (char *)this - 40,
             0xFFFFFFFF,
             0) )
      {
        goto LABEL_15;
      }
      v14 = GetLastError();
      v9 = v14;
      if ( v14 > 0 )
        v9 = (unsigned __int16)v14 | 0x80070000;
      if ( v9 >= 0 )
      {
LABEL_15:
        v15 = SLRegisterWindowsEvent(L"msft:rm/event/licensingstatechanged", *((_QWORD *)this + 225));
        v9 = v15;
        if ( v15 < 0 )
          goto LABEL_34;
        v16 = CreateEventW(0LL, 0, 0, 0LL);
        *((_QWORD *)this + 227) = v16;
        if ( !v16 )
        {
          v17 = GetLastError();
          v9 = v17;
          if ( v17 > 0 )
            v9 = (unsigned __int16)v17 | 0x80070000;
          if ( v9 < 0 )
            goto LABEL_38;
        }
        if ( !RegisterWaitForSingleObject(
                (PHANDLE)this + 228,
                *((HANDLE *)this + 227),
                SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
                (char *)this - 40,
                0xFFFFFFFF,
                0) )
        {
          v18 = GetLastError();
          v9 = v18;
          if ( v18 > 0 )
            v9 = (unsigned __int16)v18 | 0x80070000;
          if ( v9 < 0 )
            goto LABEL_38;
        }
        v15 = SLRegisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged", *((_QWORD *)this + 227));
        v9 = v15;
        if ( v15 < 0 )
        {
LABEL_34:
          v10 = 7214;
          v11 = v15;
          goto LABEL_35;
        }
        v19 = CreateEventW(0LL, 0, 0, 0LL);
        *((_QWORD *)this + 229) = v19;
        if ( v19 )
          goto LABEL_32;
        v20 = GetLastError();
        v9 = v20;
        if ( v20 > 0 )
          v9 = (unsigned __int16)v20 | 0x80070000;
        if ( v9 >= 0 )
        {
LABEL_32:
          if ( RegisterWaitForSingleObject(
                 (PHANDLE)this + 230,
                 *((HANDLE *)this + 229),
                 SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
                 (char *)this - 40,
                 0xFFFFFFFF,
                 0) )
          {
            goto LABEL_33;
          }
          v21 = GetLastError();
          v9 = v21;
          if ( v21 > 0 )
            v9 = (unsigned __int16)v21 | 0x80070000;
          if ( v9 >= 0 )
          {
LABEL_33:
            v15 = SLRegisterWindowsEvent(L"msft:rm/event/policychanged", *((_QWORD *)this + 229));
            v9 = v15;
            if ( v15 < 0 )
              goto LABEL_34;
            BufferSize = 0;
            v22 = NtQueryWnfStateData(&WNF_CI_SMODE_CHANGE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
            v9 = v22 | 0x10000000;
            if ( v22 >= 0 )
              v9 = RtlSubscribeWnfStateChangeNotification(
                     (PVOID *)this + 248,
                     WNF_CI_SMODE_CHANGE,
                     ChangeStamp,
                     (PWNF_USER_CALLBACK)SystemSettings::DataModel::CActivationStateSingleton::SModeChangeCallback,
                     0LL,
                     0LL,
                     0,
                     0) | 0x10000000;
          }
        }
      }
    }
  }
LABEL_38:
  if ( *((_DWORD *)this + 440) )
    *((_WORD *)this + 984) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
  return (unsigned int)v9;
}
