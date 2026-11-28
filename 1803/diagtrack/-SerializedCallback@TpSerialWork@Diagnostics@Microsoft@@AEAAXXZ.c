/*
 * XREFs of ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x180079738
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXPEAVTpSerialWork@23@@Z @ 0x180070400 (--$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@.c)
 * Callees:
 *     ?erase@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@@Z @ 0x18007CCC4 (-erase@-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@QEAA-AV-.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800906A8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TpSerialWork::SerializedCallback(struct _Mtx_internal_imp_t *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  struct _Mtx_internal_imp_t *v2; // r14
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v13; // [rsp+78h] [rbp+20h] BYREF

  v1 = this;
  v2 = this;
  v3 = *((_QWORD *)this + 10);
  while ( 1 )
  {
    v4 = _Mtx_lock(v1);
    if ( v4 )
      std::_Throw_C_error(v4);
    if ( v3 != *((_QWORD *)v1 + 10) )
      std::list<std::function<void (void)>>::erase((char *)v1 + 80, &v13, v3);
    if ( !*((_QWORD *)v2 + 11) )
      break;
    v3 = **((_QWORD **)v1 + 10);
    v6 = _Mtx_unlock(v1);
    if ( v6 )
      std::_Throw_C_error(v6);
    try
    {
      std::_Func_class<void,>::operator()(v3 + 16);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x78,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
        v7);
      v1 = this;
      v2 = this;
      continue;
    }
  }
  v5 = _Mtx_unlock(v1);
  if ( v5 )
    std::_Throw_C_error(v5);
}
