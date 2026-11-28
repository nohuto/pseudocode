/*
 * XREFs of ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180145094
 * Callers:
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801466FC (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010CE0C (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rax
  _QWORD **v8; // rcx
  _QWORD *i; // rdx
  __int64 v10; // rcx
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v13; // [rsp+70h] [rbp-38h]
  int v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+7Ch] [rbp-2Ch]
  __int64 v16; // [rsp+80h] [rbp-28h]
  int v17; // [rsp+88h] [rbp-20h]
  int v18; // [rsp+8Ch] [rbp-1Ch]

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(unsigned int *)(a1 + 548);
  v5 = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL() % v4;
  v7 = 0LL;
  v8 = *(_QWORD ***)(a1 + 264);
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    if ( v7 == v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(a2, i + 3);
      break;
    }
    ++v7;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
  {
    v10 = *a2;
    v13 = *a2 + 40;
    v14 = 16;
    v15 = 0;
    v16 = v10 + 32;
    v17 = 8;
    v18 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234C57, (LPCGUID)v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
