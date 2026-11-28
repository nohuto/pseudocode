/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x140012510
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400055E0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011560 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400260D0 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400121F0 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140031CB8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

PVOID __fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r14
  char *Ptr; // r8
  int v6; // r13d
  PVOID v7; // rsi
  _BYTE *v8; // rax
  _DWORD *v9; // rbx
  const GUID *v10; // r12
  _DWORD *v11; // rax
  const GUID *v12; // r9
  _DWORD *v14; // rax
  int v15; // ecx
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+31h] [rbp-CFh] BYREF
  char v18; // [rsp+32h] [rbp-CEh] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  EVENT_DESCRIPTOR v26; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  PVOID UserData; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  void *v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  int *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  char *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  PVOID v38; // [rsp+B0h] [rbp-50h] BYREF
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  void *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  int *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  char *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  char *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  int *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  int *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]

  v2 = this + 35;
  AcquireSRWLockExclusive(this + 35);
  Ptr = (char *)this[33].Ptr;
  v6 = -1;
  v7 = 0LL;
  if ( Ptr )
  {
    *(_DWORD *)Ptr = 2;
    if ( hProvider > 5u
      && (qword_1400951D0 & 0x400000000000LL) != 0
      && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
    {
      v14 = this[32].Ptr;
      if ( v14 )
        v15 = v14[22];
      else
        v15 = -1;
      v19 = v15;
      v44 = &v19;
      v46 = &v16;
      v48 = &v17;
      v50 = &v20;
      v52 = &v21;
      v54 = &v22;
      v56 = &v23;
      v58 = &v24;
      v45 = 4LL;
      v16 = 3;
      v47 = 1LL;
      v17 = a2;
      v49 = 1LL;
      v20 = 0;
      v51 = 4LL;
      v21 = 0;
      v53 = 4LL;
      v22 = 0;
      v55 = 4LL;
      v23 = 0;
      v57 = 4LL;
      v24 = 0;
      v59 = 4LL;
      *(_DWORD *)&v26.Level = 517;
      v38 = EventInformation;
      *(_DWORD *)&v26.Id = ((unsigned int)&unk_140080B03 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v26.Keyword = 0x400000000000LL;
      v39 = *(unsigned __int16 *)EventInformation;
      v41 = &unk_140080B0E;
      v40 = 2;
      v42 = 141;
      v43 = 1;
      EtwEventWriteTransfer(RegHandle, &v26, (LPCGUID)(Ptr + 8), 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v38);
    }
    CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)this);
  }
  if ( !this[33].Ptr )
  {
    v8 = operator new(0x28uLL);
    v9 = v8;
    if ( v8 )
    {
      *(_DWORD *)v8 = 0;
      v8[4] = 0;
    }
    else
    {
      v9 = 0LL;
    }
    this[33].Ptr = v9;
    if ( !v9 )
      goto LABEL_20;
    if ( hProvider > 5u
      && (qword_1400951D0 & 0x400000000000LL) != 0
      && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
    {
      v10 = (const GUID *)(v9 + 2);
      EtwEventActivityIdControl(3u, (LPGUID)(v9 + 2));
    }
    else
    {
      v10 = (const GUID *)(v9 + 2);
      *((_QWORD *)v9 + 1) = 0LL;
    }
    *v9 = 1;
    if ( hProvider > 5u
      && (qword_1400951D0 & 0x400000000000LL) != 0
      && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
    {
      v11 = this[32].Ptr;
      if ( v11 )
        v6 = v11[22];
      v25 = v6;
      v34 = &v25;
      v36 = &v18;
      v35 = 4LL;
      v18 = a2;
      v37 = 1LL;
      if ( !*((_BYTE *)v9 + 4) || (v12 = (const GUID *)(v9 + 6), !v9[6]) && !v9[7] && !v9[8] && !v9[9] )
        v12 = 0LL;
      *(_DWORD *)&EventDescriptor.Level = 261;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140080B9C - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      EventDescriptor.Keyword = 0x400000000000LL;
      v29 = *(unsigned __int16 *)EventInformation;
      v31 = &unk_140080BA7;
      v30 = 2;
      v32 = 58;
      v33 = 1;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, v10, v12, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    LODWORD(this[34].Ptr) = a2;
  }
  v7 = this[33].Ptr;
LABEL_20:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v7;
}
