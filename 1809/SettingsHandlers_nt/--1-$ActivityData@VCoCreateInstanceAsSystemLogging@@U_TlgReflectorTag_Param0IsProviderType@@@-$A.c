/*
 * XREFs of ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800754E0
 * Callers:
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x18007555C (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180076268 (-reset@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param.c)
 * Callees:
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180075B98 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x18008FF84 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x1800FE740 (--1StoredCallContextInfo@details@wil@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180171098 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  const struct _TlgProvider_t *v2; // rax

  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(a1 + 20));
  wil::details::StoredCallContextInfo::~StoredCallContextInfo((wil::details::StoredCallContextInfo *)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = CoCreateInstanceAsSystemLogging::Provider();
    _TlgWriteActivityAutoStop<35184372088832,5>(v2, a1 + 2);
  }
  *a1 = 3;
}
