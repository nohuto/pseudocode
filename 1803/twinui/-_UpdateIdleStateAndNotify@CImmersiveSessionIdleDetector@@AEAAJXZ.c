/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x180399F10
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18003E710 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x180399804 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x180399814 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x180399C3C (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  bool v2; // cf
  int v3; // edx
  char v4; // cl
  int v5; // eax
  int v6; // r14d
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  char v10; // al
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rsi
  const struct _TlgProvider_t *v14; // rcx
  unsigned int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-19h] BYREF
  CImmersiveSessionIdleDetector *i; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int *v20; // [rsp+60h] [rbp+17h]
  int v21; // [rsp+68h] [rbp+1Fh]
  int v22; // [rsp+6Ch] [rbp+23h]
  CImmersiveSessionIdleDetector **p_i; // [rsp+70h] [rbp+27h]
  int v24; // [rsp+78h] [rbp+2Fh]
  int v25; // [rsp+7Ch] [rbp+33h]

  if ( *((_BYTE *)this + 117) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected((__int64)this);
  v2 = *((_BYTE *)this + 114) != 0;
  *((_BYTE *)this + 117) = 1;
  v3 = (v2 ? 2 : 0) | 4;
  if ( !*((_BYTE *)this + 115) )
    v3 = v2 ? 2 : 0;
  v4 = *((_BYTE *)this + 113);
  v5 = v3 | 1;
  if ( !v4 )
    v5 = v3;
  v6 = v5 | 8;
  if ( !*((_BYTE *)this + 116) )
    v6 = v5;
  v7 = 0LL;
  v17 = v6;
  if ( *((_QWORD *)this + 17) )
  {
    do
    {
      v8 = *((_QWORD *)this + 16);
      v9 = *(_QWORD *)(v8 + 8 * v7);
      if ( v9 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(v8 + 8 * v7));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
          v9,
          &v17);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ++v7;
    }
    while ( v7 < *((_QWORD *)this + 17) );
    v4 = *((_BYTE *)this + 113);
  }
  v10 = v4 || *((_BYTE *)this + 114) || *((_BYTE *)this + 115) || *((_BYTE *)this + 116);
  if ( *((_BYTE *)this + 112) != v10 )
  {
    v11 = 0LL;
    *((_BYTE *)this + 112) = v10;
    for ( i = this; v11 < *((_QWORD *)this + 17); ++v11 )
    {
      v12 = *((_QWORD *)this + 16);
      v13 = *(_QWORD *)(v12 + 8 * v11);
      if ( v13 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*(_QWORD *)(v12 + 8 * v11));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v13,
          (__int64)&i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    if ( dword_180552B20 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180552B20, 0x200000000000uLL) )
    {
      v15 = *((unsigned __int8 *)this + 112);
      v22 = 0;
      v25 = 0;
      v17 = v15;
      v20 = &v17;
      p_i = &i;
      v21 = 4;
      LODWORD(i) = v6;
      v24 = 4;
      TlgWrite(v14, &unk_1804A2C62, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
