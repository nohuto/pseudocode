/*
 * XREFs of ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180204B64
 * Callers:
 *     _lambda_c280756e83a82d41e4ec0d3a8569ad65_::operator() @ 0x1800BD534 (_lambda_c280756e83a82d41e4ec0d3a8569ad65_--operator().c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180207360 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetNextFireTime(Microsoft::Diagnostics::HeartBeat *this)
{
  int v2; // edx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // rax
  const GUID *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-68h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    v4 = *((unsigned int *)this + 8);
    v5 = (const GUID *)(unsigned int)(v2 - 24);
    v12 = 0;
    v10 = (char *)this + 40;
    v6 = *((_QWORD *)this + 5) + 10000 * v4;
    v15 = 0;
    v8 = v6;
    v11 = (int)v5;
    v13 = &v8;
    v14 = (int)v5;
    TlgWrite(v3, &unk_1802E95B6, (LPCGUID)((char *)this + 40), v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return *((_QWORD *)this + 5) + 10000LL * *((unsigned int *)this + 8);
}
