/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14001F550
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041D0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000DE20 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016950 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14001FCA8 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140038D14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x14003C0C4 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_tlgP.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005EB60 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@544444@Z @ 0x1400633F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U3@U2@U2@U2@.c)
 */

_DWORD *__fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r14
  int v5; // r9d
  _DWORD *Ptr; // r8
  _DWORD *v7; // rsi
  _DWORD *v8; // rax
  int v9; // r13d
  _BYTE *v10; // rax
  _DWORD *v11; // rbx
  int v12; // r12d
  _DWORD *v14; // rax
  int v15; // ecx
  _DWORD *v16; // rax
  int v17; // eax
  char v18; // [rsp+78h] [rbp-90h] BYREF
  char v19; // [rsp+79h] [rbp-8Fh] BYREF
  int v20; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v21; // [rsp+80h] [rbp-88h] BYREF
  int v22; // [rsp+84h] [rbp-84h] BYREF
  int v23; // [rsp+88h] [rbp-80h] BYREF
  int v24; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v25; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v26[2]; // [rsp+98h] [rbp-70h] BYREF
  char v27[32]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v28; // [rsp+C8h] [rbp-40h]
  __int64 v29; // [rsp+D0h] [rbp-38h]
  int *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  char *v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]

  v2 = this + 42;
  AcquireSRWLockExclusive(this + 42);
  Ptr = this[40].Ptr;
  v7 = 0LL;
  v8 = Ptr;
  v9 = -1;
  if ( Ptr )
  {
    *Ptr = 2;
    if ( (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      v14 = this[39].Ptr;
      if ( v14 )
        v15 = v14[22];
      else
        v15 = -1;
      v20 = v15;
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v19 = a2;
      v18 = 3;
      v26[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_1400C2758,
        (unsigned int)&unk_1400A803D,
        (_DWORD)Ptr + 8,
        v5,
        (__int64)v26,
        (__int64)&v20,
        (__int64)&v18,
        (__int64)&v19,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21);
    }
    CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)this);
    Ptr = this[40].Ptr;
    v8 = Ptr;
  }
  if ( !Ptr )
  {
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
    this[40].Ptr = v11;
    if ( !v11 )
      goto LABEL_11;
    if ( (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      v12 = (_DWORD)v11 + 8;
      EtwEventActivityIdControl(3u, (LPGUID)(v11 + 2));
    }
    else
    {
      v12 = (_DWORD)v11 + 8;
      *(_OWORD *)(v11 + 2) = 0LL;
    }
    *v11 = 1;
    if ( (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      v16 = this[39].Ptr;
      if ( v16 )
        v9 = v16[22];
      v18 = a2;
      v20 = v9;
      v26[0] = 0x1000000LL;
      v17 = _TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v11);
      v33 = 1LL;
      v30 = &v20;
      v32 = &v18;
      v28 = v26;
      v31 = 4LL;
      v29 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (int)&dword_1400C2758,
        (int)&dword_1400A80E6,
        v12,
        v17,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    }
    v8 = this[40].Ptr;
    LODWORD(this[41].Ptr) = a2;
  }
  v7 = v8;
LABEL_11:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v7;
}
