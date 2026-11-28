/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x1400138FC
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019FC0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B110 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B4B0 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x140001AD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     TraceLoggingProviderEnabled @ 0x14000C494 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400126D0 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 */

PVOID __fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r15
  char *Ptr; // rbx
  int v6; // r14d
  _DWORD *v7; // rax
  int v8; // ecx
  PVOID v9; // rbx
  _BYTE *v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // r9
  _DWORD *v13; // rax
  const GUID *v14; // r9
  char v16; // [rsp+38h] [rbp-D0h] BYREF
  char v17; // [rsp+39h] [rbp-CFh] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  int v22; // [rsp+4Ch] [rbp-BCh] BYREF
  int v23; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v25; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-88h]
  char *v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  char *v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  int *v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  int *v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  int *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  int *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  int *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  char v41[32]; // [rsp+F8h] [rbp-10h] BYREF
  int *v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  char *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]

  v2 = this + 35;
  AcquireSRWLockExclusive(this + 35);
  Ptr = (char *)this[33].Ptr;
  v6 = -1;
  if ( !Ptr )
    goto LABEL_9;
  *(_DWORD *)Ptr = 2;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v7 = this[32].Ptr;
    if ( v7 )
      v8 = v7[22];
    else
      v8 = -1;
    v19 = v8;
    v25 = &v19;
    v27 = &v17;
    v29 = &v16;
    v31 = &v20;
    v33 = &v21;
    v35 = &v22;
    v37 = &v23;
    v39 = &v18;
    v26 = 4LL;
    v17 = 3;
    v28 = 1LL;
    v16 = a2;
    v30 = 1LL;
    v20 = 0;
    v32 = 4LL;
    v21 = 0;
    v34 = 4LL;
    v22 = 0;
    v36 = 4LL;
    v23 = 0;
    v38 = 4LL;
    v18 = 0;
    v40 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140075CDB,
      (LPCGUID)(Ptr + 8),
      0LL,
      0xAu,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)this);
  v9 = this[33].Ptr;
  if ( !v9 )
  {
LABEL_9:
    v10 = operator new(0x28uLL);
    v11 = v10;
    if ( v10 )
    {
      *(_DWORD *)v10 = 0;
      v10[4] = 0;
    }
    else
    {
      v11 = 0LL;
    }
    this[33].Ptr = v11;
    if ( v11 )
    {
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 5u, 0x400000000000uLL) )
        EtwEventActivityIdControl(3u, (LPGUID)(v11 + 2));
      else
        *((_QWORD *)v11 + 1) = 0LL;
      *v11 = 1;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        v13 = this[32].Ptr;
        if ( v13 )
          v6 = v13[22];
        v18 = v6;
        v42 = &v18;
        v43 = 4LL;
        v44 = &v16;
        v16 = a2;
        v45 = v12;
        if ( !*((_BYTE *)v11 + 4) || (v14 = (const GUID *)(v11 + 6), !v11[6]) && !v11[7] && !v11[8] && !v11[9] )
          v14 = 0LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140075D74,
          (LPCGUID)(v11 + 2),
          v14,
          4u,
          (EVENT_DATA_DESCRIPTOR *)v41);
      }
      v9 = this[33].Ptr;
      LODWORD(this[34].Ptr) = a2;
    }
    else
    {
      v9 = 0LL;
    }
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v9;
}
