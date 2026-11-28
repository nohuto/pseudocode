/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14000EEF0
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400017D0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C5E0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ECC0 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14000F144 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140049CB0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x14004CF6C (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_TlgP.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

PVOID __fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r14
  char *Ptr; // r8
  PVOID v6; // rsi
  PVOID v7; // rax
  int v8; // r13d
  _BYTE *v9; // rax
  _DWORD *v10; // rbx
  const GUID *v11; // r12
  _DWORD *v13; // rax
  int v14; // ecx
  _DWORD *v15; // rax
  const GUID *v16; // rax
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  char v18; // [rsp+31h] [rbp-CFh] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  int *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  char *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  char *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  int *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  int *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  int *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  int *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  int *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  char v45[32]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  int *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  char *v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]

  v2 = this + 42;
  AcquireSRWLockExclusive(this + 42);
  Ptr = (char *)this[40].Ptr;
  v6 = 0LL;
  v7 = Ptr;
  v8 = -1;
  if ( Ptr )
  {
    *(_DWORD *)Ptr = 2;
    if ( hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v25[0] = 0x1000000LL;
      v27 = v25;
      v13 = this[39].Ptr;
      v28 = 8LL;
      if ( v13 )
        v14 = v13[22];
      else
        v14 = -1;
      v20 = v14;
      v29 = &v20;
      v31 = &v18;
      v33 = &v17;
      v35 = &v21;
      v37 = &v22;
      v39 = &v23;
      v41 = &v24;
      v43 = &v19;
      v30 = 4LL;
      v18 = 3;
      v32 = 1LL;
      v17 = a2;
      v34 = 1LL;
      v21 = 0;
      v36 = 4LL;
      v22 = 0;
      v38 = 4LL;
      v23 = 0;
      v40 = 4LL;
      v24 = 0;
      v42 = 4LL;
      v19 = 0;
      v44 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1400A32BD,
        (LPCGUID)(Ptr + 8),
        0LL,
        0xBu,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)this);
    Ptr = (char *)this[40].Ptr;
    v7 = Ptr;
  }
  if ( !Ptr )
  {
    v9 = operator new(0x28uLL);
    v10 = v9;
    if ( v9 )
    {
      *(_DWORD *)v9 = 0;
      v9[4] = 0;
    }
    else
    {
      v10 = 0LL;
    }
    this[40].Ptr = v10;
    if ( !v10 )
      goto LABEL_11;
    if ( hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v11 = (const GUID *)(v10 + 2);
      EtwEventActivityIdControl(3u, (LPGUID)(v10 + 2));
    }
    else
    {
      v11 = (const GUID *)(v10 + 2);
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
    }
    *v10 = 1;
    if ( hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v25[0] = 0x1000000LL;
      v46 = v25;
      v15 = this[39].Ptr;
      v47 = 8LL;
      if ( v15 )
        v8 = v15[22];
      v19 = v8;
      v48 = &v19;
      v50 = &v17;
      v49 = 4LL;
      v17 = a2;
      v51 = 1LL;
      v16 = (const GUID *)_TlgActivityBase<TraceLoggingActivity<&_TlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v10);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400A3366, v11, v16, 5u, (EVENT_DATA_DESCRIPTOR *)v45);
    }
    v7 = this[40].Ptr;
    LODWORD(this[41].Ptr) = a2;
  }
  v6 = v7;
LABEL_11:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}
