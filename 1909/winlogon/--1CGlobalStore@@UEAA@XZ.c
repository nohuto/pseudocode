/*
 * XREFs of ??1CGlobalStore@@UEAA@XZ @ 0x14000F258
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000F220 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     NotifyUnloadConfiguration @ 0x140010FB0 (NotifyUnloadConfiguration.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x1400111A4 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400111CC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140031DAC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x1400642CC (WPP_SF_S.c)
 */

void __fastcall CGlobalStore::~CGlobalStore(CGlobalStore *this)
{
  HKEY v2; // rcx
  int v3; // edi
  ULONG v4; // edx
  void *v5; // rcx
  NTSTATUS v6; // esi
  void *v7; // rcx
  void *v8; // rcx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  bool v13; // zf
  __int64 v14; // rax
  void *v15; // rdi
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-28h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp-20h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)this = &CGlobalStore::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 22);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 22) = 0LL;
  }
  v3 = *((_DWORD *)this + 23);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 21);
    v5 = (void *)*((_QWORD *)this + 8);
    Buffer = 0LL;
    ProtocolStatus = 0;
    ProtocolSubmitBuffer[2] = 1;
    ProtocolSubmitBuffer[0] = 12;
    ProtocolSubmitBuffer[1] = v3;
    v6 = LsaCallAuthenticationPackage(v5, v4, ProtocolSubmitBuffer, 0xCu, &Buffer, &ReturnBufferLength, &ProtocolStatus);
    if ( Buffer )
      LsaFreeReturnBuffer(Buffer);
    if ( v6 >= 0 )
      *((_DWORD *)this + 23) = v3;
  }
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    LsaDeregisterLogonProcess(v7);
    *((_QWORD *)this + 8) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 9);
  if ( v8 )
    CloseHandle(v8);
  CGlobalStore::FreeCredentials(this);
  v9 = (_QWORD *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_fc4b16ab590c35f05064156ef30465af_Traceguids);
    }
    UHHeapFree(v9);
    *v9 = 0LL;
  }
  if ( *((_QWORD *)this + 15) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_fc4b16ab590c35f05064156ef30465af_Traceguids);
    }
    UHHeapFree((char *)this + 120);
    *((_QWORD *)this + 15) = 0LL;
  }
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 16);
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 17);
  v10 = *((_QWORD *)this + 18);
  if ( v10 )
  {
    v14 = *(_QWORD *)(v10 + 160);
    if ( v14 )
    {
      v15 = *(void **)(v14 + 16);
      if ( v15 )
        memset(v15, 0, *(unsigned int *)(v14 + 8));
    }
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 19);
  if ( v11 )
  {
    CloseHandle(v11);
    *((_QWORD *)this + 19) = 0LL;
  }
  CGlobalStore::FreeWebDialogUri(this);
  if ( *((_QWORD *)this + 23) )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    NotifyUnloadConfiguration((char *)this + 184);
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
  v12 = (void *)*((_QWORD *)this + 38);
  if ( v12 )
  {
    DeregisterEventSource(v12);
    *((_QWORD *)this + 38) = 0LL;
  }
  v13 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v13 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
