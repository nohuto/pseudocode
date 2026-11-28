/*
 * XREFs of ?Initialize@CPublishMessageAsyncContext@@QEAAJAEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18035F528
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180364540 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishMessageAsyncContext::Initialize(
        char **this,
        const struct _GUID *a2,
        struct IObjectCollection *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  *(struct _GUID *)this = *a2;
  result = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, char **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             this + 2);
  if ( (int)result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(0LL, v7, a4, v8, v9, this + 3);
  }
  return result;
}
