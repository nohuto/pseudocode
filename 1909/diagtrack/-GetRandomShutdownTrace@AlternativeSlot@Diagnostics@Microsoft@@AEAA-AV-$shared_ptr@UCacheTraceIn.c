/*
 * XREFs of ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18019D5A4
 * Callers:
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019EE4C (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007338C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1801477A8 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // rcx
  _QWORD *i; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rdx
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+70h] [rbp-38h]
  int v16; // [rsp+78h] [rbp-30h]
  int v17; // [rsp+7Ch] [rbp-2Ch]
  __int64 v18; // [rsp+80h] [rbp-28h]
  int v19; // [rsp+88h] [rbp-20h]
  int v20; // [rsp+8Ch] [rbp-1Ch]

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(unsigned int *)(a1 + 844);
  v5 = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL() % v4;
  v6 = 0LL;
  v7 = *(_QWORD **)(a1 + 264);
  for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
  {
    if ( v6 == v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(a2, i + 3);
      break;
    }
    ++v6;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v12 = *a2;
    v15 = *a2 + 36;
    v16 = 16;
    v17 = 0;
    v18 = v12 + 24;
    v19 = 8;
    v20 = 0;
    TlgWrite(v9, &unk_1802E5BF1, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
