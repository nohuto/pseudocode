/*
 * XREFs of ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x140063554
 * Callers:
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400637D8 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140064080 (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400887D0 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     memcpy_0 @ 0x14003CB9E (memcpy_0.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x140064204 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     ?roundUpAddress@@YA_K_K@Z @ 0x140064388 (-roundUpAddress@@YA_K_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _MSV1_0_INTERACTIVE_PROFILE *a4,
        unsigned __int64 a5,
        const unsigned __int16 *Src,
        struct _CRED_PROV_CREDENTIAL *a7,
        void *a8,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a9)
{
  unsigned int v9; // edi
  void *v13; // r13
  const void *v14; // r10
  void *v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  struct _MSV1_0_INTERACTIVE_PROFILE *v18; // rbx
  unsigned int v19; // r8d
  int v20; // eax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  void *v24; // rbx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx

  v9 = 0;
  if ( *((_DWORD *)a1 + 21)
    && a2
    && *((_DWORD *)a1 + 24)
    && a3
    && *((_DWORD *)a1 + 28)
    && a4
    && *((_DWORD *)a1 + 38)
    && a7
    && a8
    && *((_DWORD *)a7 + 2) )
  {
    *(_DWORD *)a9 = *(_DWORD *)a1;
    *((_DWORD *)a9 + 1) = *((_DWORD *)a1 + 1);
    *((_DWORD *)a9 + 2) = *((_DWORD *)a1 + 2);
    *((_DWORD *)a9 + 3) = *((_DWORD *)a1 + 3);
    *((_QWORD *)a9 + 2) = *((_QWORD *)a1 + 2);
    *((_QWORD *)a9 + 3) = *((_QWORD *)a1 + 3);
    *((_OWORD *)a9 + 2) = *((_OWORD *)a1 + 2);
    *((_OWORD *)a9 + 3) = *((_OWORD *)a1 + 3);
    *((_OWORD *)a9 + 4) = *((_OWORD *)a1 + 4);
    *((_DWORD *)a9 + 20) = *((_DWORD *)a1 + 20);
    *((_DWORD *)a9 + 21) = *((_DWORD *)a1 + 21);
    v13 = (void *)roundUpAddress((unsigned __int64)a9 + 168);
    memcpy_0(v13, v14, *((unsigned int *)a1 + 21));
    *((_QWORD *)a9 + 11) = v13;
    *((_DWORD *)a9 + 24) = *((_DWORD *)a1 + 24);
    v15 = (void *)roundUpAddress((unsigned __int64)v13 + *((unsigned int *)a9 + 21));
    memcpy_0(v15, a3, *((unsigned int *)a1 + 24));
    v16 = *((unsigned int *)a9 + 21);
    *((_QWORD *)a9 + 13) = v15;
    *((_DWORD *)a9 + 28) = *((_DWORD *)a1 + 28);
    v17 = roundUpAddress((unsigned __int64)v13 + v16);
    v18 = (struct _MSV1_0_INTERACTIVE_PROFILE *)roundUpAddress(v17 + *((unsigned int *)a9 + 24));
    memcpy_0(v18, a4, *((unsigned int *)a1 + 28));
    v19 = *((_DWORD *)a9 + 28);
    *((_QWORD *)a9 + 16) = v18;
    CGlobalStore::UpdateProfileBufferInternalPointers(v18, a5, v19);
    *((_QWORD *)a9 + 15) = *((_QWORD *)a9 + 16);
    v20 = *((_DWORD *)a1 + 34);
    if ( v20 )
    {
      v21 = (unsigned __int64)v13 + *((unsigned int *)a9 + 21);
      *((_DWORD *)a9 + 34) = v20;
      v22 = roundUpAddress(v21);
      v23 = roundUpAddress(v22 + *((unsigned int *)a9 + 24));
      v24 = (void *)roundUpAddress(v23 + *((unsigned int *)a9 + 28));
      memcpy_0(v24, Src, *((unsigned int *)a1 + 34));
      v9 = *((_DWORD *)a9 + 34);
      *((_QWORD *)a9 + 18) = v24;
    }
    else
    {
      *((_DWORD *)a9 + 34) = 0;
      *((_QWORD *)a9 + 18) = 0LL;
    }
    v25 = (unsigned __int64)v13 + *((unsigned int *)a9 + 21);
    *((_DWORD *)a9 + 38) = *((_DWORD *)a1 + 38);
    v26 = roundUpAddress(v25);
    v27 = roundUpAddress(v26 + *((unsigned int *)a9 + 24));
    v28 = roundUpAddress(v27 + *((unsigned int *)a9 + 28));
    v29 = roundUpAddress(v28 + v9);
    v30 = -1LL;
    *(_OWORD *)v29 = *(_OWORD *)a7;
    *((_QWORD *)a9 + 20) = v29;
    if ( v29 + 24 >= v29 )
      v30 = v29 + 24;
    *(_QWORD *)(v29 + 16) = v30;
    memcpy_0((void *)v30, a8, *((unsigned int *)a7 + 2));
    return 0LL;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
    return 87LL;
  }
}
