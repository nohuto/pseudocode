/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1803AFB64
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1803AF910 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     CoCreateInstance_0 @ 0x180058341 (CoCreateInstance_0.c)
 *     CreateEventW_0 @ 0x1800596DE (CreateEventW_0.c)
 *     SetThreadpoolWait_0 @ 0x1800596F0 (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x1800596F6 (CreateThreadpoolWait_0.c)
 *     CreateThreadpoolWork_0 @ 0x180059A42 (CreateThreadpoolWork_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1803AFD18 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  LSTATUS Key; // eax
  int Error; // ebx
  _DWORD *v9; // rsi
  HANDLE EventW_0; // rax
  PTP_WORK ThreadpoolWork_0; // rax
  PTP_WAIT ThreadpoolWait_0; // rax
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  ppv = a3;
  *(_QWORD *)(a1 + 56) = Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged;
  *(_QWORD *)(a1 + 72) = a6;
  *(_DWORD *)(a1 + 88) = 1;
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)(a1 + 32),
          0LL);
  Error = Key;
  if ( Key > 0 )
    Error = (unsigned __int16)Key | 0x80070000;
  if ( Error >= 0 )
  {
    Error = SHStrDupW(L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager", (LPWSTR *)(a1 + 80));
    if ( Error >= 0 )
    {
      Error = CoCreateInstance_0(
                &CLSID_StdGlobalInterfaceTable,
                0LL,
                1u,
                &GUID_00000146_0000_0000_c000_000000000046,
                &ppv);
      if ( Error >= 0 )
      {
        v9 = (_DWORD *)(a1 + 48);
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error >= 0 )
        {
          EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
          *(_QWORD *)(a1 + 24) = EventW_0;
          if ( !EventW_0 )
            goto LABEL_12;
          Error = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
          if ( Error < 0 )
          {
LABEL_14:
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, (unsigned int)*v9);
            *v9 = 0;
            goto LABEL_15;
          }
          ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
          *(_QWORD *)(a1 + 64) = ThreadpoolWork_0;
          if ( ThreadpoolWork_0
            && (ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                     CRegistryChangeListener::s_RegistryChangeCB,
                                     (PVOID)(int)*v9,
                                     0LL),
                (*(_QWORD *)(a1 + 40) = ThreadpoolWait_0) != 0LL) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
            SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
          }
          else
          {
LABEL_12:
            Error = ResultFromKnownLastError();
          }
          if ( Error < 0 )
            goto LABEL_14;
        }
LABEL_15:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)Error;
}
