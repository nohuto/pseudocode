/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18004FEA4
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18004F7B0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x180402B80 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x180402C20 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x1800087A4 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x180078770 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x180402BA4 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  char v2; // dl
  int v3; // edi
  int v4; // eax
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r14
  char v8; // al
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r14
  const struct _TlgProvider_t *v13; // rcx
  int v14; // [rsp+38h] [rbp-19h] BYREF
  CImmersiveSessionIdleDetector *i; // [rsp+40h] [rbp-11h] BYREF
  char pData[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v17; // [rsp+68h] [rbp+17h]
  __int64 v18; // [rsp+70h] [rbp+1Fh]
  CImmersiveSessionIdleDetector **p_i; // [rsp+78h] [rbp+27h]
  __int64 v20; // [rsp+80h] [rbp+2Fh]

  if ( *((_BYTE *)this + 117) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v2 = *((_BYTE *)this + 118);
  v3 = 0;
  *((_BYTE *)this + 117) = 1;
  if ( !v2 )
  {
    v4 = (*((_BYTE *)this + 114) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)this + 115) )
      v4 = *((_BYTE *)this + 114) != 0 ? 2 : 0;
    v3 = v4 | 1;
    if ( !*((_BYTE *)this + 113) )
      v3 = v4;
    if ( *((_BYTE *)this + 116) )
      v3 |= 8u;
  }
  v5 = 0LL;
  v14 = v3;
  if ( *((_QWORD *)this + 17) )
  {
    do
    {
      v6 = *((_QWORD *)this + 16);
      v7 = *(_QWORD *)(v6 + 8 * v5);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(v6 + 8 * v5));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
          v7,
          &v14);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ++v5;
    }
    while ( v5 < *((_QWORD *)this + 17) );
    v2 = *((_BYTE *)this + 118);
  }
  if ( v2 )
  {
    v8 = 0;
  }
  else if ( *((_BYTE *)this + 113)
         || *((_BYTE *)this + 114)
         || *((_BYTE *)this + 115)
         || (v8 = 0, *((_BYTE *)this + 116)) )
  {
    v8 = 1;
  }
  if ( *((_BYTE *)this + 112) != v8 )
  {
    *((_BYTE *)this + 112) = v8;
    v9 = 0LL;
    for ( i = this; v9 < *((_QWORD *)this + 17); ++v9 )
    {
      v10 = *((_QWORD *)this + 16);
      v11 = *(_QWORD *)(v10 + 8 * v9);
      if ( v11 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(v10 + 8 * v9));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v11,
          (__int64)&i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    if ( dword_1805CCE00 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1805CCE00, 0x200000000000uLL) )
    {
      v14 = *((unsigned __int8 *)this + 112);
      v17 = &v14;
      p_i = &i;
      v18 = 4LL;
      LODWORD(i) = v3;
      v20 = 4LL;
      TlgWrite(v13, &unk_18051ACC1, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
