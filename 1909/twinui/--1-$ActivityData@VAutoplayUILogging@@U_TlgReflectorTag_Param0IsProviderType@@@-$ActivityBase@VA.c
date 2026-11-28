/*
 * XREFs of ??1?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180171A70
 * Callers:
 *     ??1?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180171A34 (--1-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180178AA8 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 * Callees:
 *     ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x18001BF28 (--1StoredCallContextInfo@details@wil@@QEAA@XZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x18001BF58 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180115890 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801789EC (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(a1 + 20));
  wil::details::StoredCallContextInfo::~StoredCallContextInfo((wil::details::StoredCallContextInfo *)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = wil::details::static_lazy<AutoplayUILogging>::get(
           v2,
           lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<35184372088832,5>(*(const struct _TlgProvider_t **)(v3 + 8));
  }
  *a1 = 3;
}
