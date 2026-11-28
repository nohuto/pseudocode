/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800B7CE4
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800B79D4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1800B7C30 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     CreateEventW_0 @ 0x1800EEFA9 (CreateEventW_0.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     SetThreadpoolWait_0 @ 0x1800F03EC (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x1800F03F2 (CreateThreadpoolWait_0.c)
 *     CreateThreadpoolWork_0 @ 0x1800F0714 (CreateThreadpoolWork_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        CRegistryChangeListener *this,
        HKEY__ *pvContext,
        IGlobalInterfaceTable *hKey,
        REGISTRY_LISTENER_FLAGS pszSubkey,
        void (__fastcall *rlf)(void *),
        void *pfnCallback)
{
  LSTATUS Key; // eax
  int Instance_0; // ebx
  unsigned int *p_dwGitCookie; // rsi
  HANDLE EventW_0; // rax
  _TP_WORK *ThreadpoolWork_0; // rax
  _TP_WAIT *ThreadpoolWait_0; // rax
  IGlobalInterfaceTable *pgit; // [rsp+70h] [rbp+18h] BYREF

  pgit = hKey;
  this->_pfnCallback = Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged;
  this->_pvContext = pfnCallback;
  this->_rlf = RLF_CREATE;
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          CreativeFramework::ContentDeliveryManagerSettings::c_regKeyContentDeliveryManagerSettings,
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          &this->_hKey,
          0LL);
  Instance_0 = Key;
  if ( Key > 0 )
    Instance_0 = (unsigned __int16)Key | 0x80070000;
  if ( Instance_0 >= 0 )
  {
    Instance_0 = SHStrDupW(
                   CreativeFramework::ContentDeliveryManagerSettings::c_regKeyContentDeliveryManagerSettings,
                   &this->_pszSubkey);
    if ( Instance_0 >= 0 )
    {
      Instance_0 = CoCreateInstance_0(
                     &CLSID_StdGlobalInterfaceTable,
                     0LL,
                     1u,
                     &GUID_00000146_0000_0000_c000_000000000046,
                     (LPVOID *)&pgit);
      if ( Instance_0 >= 0 )
      {
        p_dwGitCookie = &this->_dwGitCookie;
        Instance_0 = pgit->RegisterInterfaceInGlobal(pgit, this, &IID_IOleCommandTarget, &this->_dwGitCookie);
        if ( Instance_0 < 0 )
        {
LABEL_13:
          pgit->Release(pgit);
          return (unsigned int)Instance_0;
        }
        EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
        this->_hEvent = EventW_0;
        if ( !EventW_0 )
          goto LABEL_15;
        Instance_0 = CRegistryChangeListener::_RestoreChangeCallback(this);
        if ( Instance_0 < 0 )
          goto LABEL_16;
        ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, this, 0LL);
        this->_ptpCleanup = ThreadpoolWork_0;
        if ( ThreadpoolWork_0
          && (ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                   CRegistryChangeListener::s_RegistryChangeCB,
                                   (PVOID)(int)*p_dwGitCookie,
                                   0LL),
              (this->_ptpWait = ThreadpoolWait_0) != 0LL) )
        {
          _InterlockedIncrement(&this->_cRef);
          SetThreadpoolWait_0(this->_ptpWait, this->_hEvent, 0LL);
        }
        else
        {
LABEL_15:
          Instance_0 = ResultFromKnownLastError();
        }
        if ( Instance_0 >= 0 )
          goto LABEL_13;
LABEL_16:
        pgit->RevokeInterfaceFromGlobal(pgit, *p_dwGitCookie);
        *p_dwGitCookie = 0;
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)Instance_0;
}
