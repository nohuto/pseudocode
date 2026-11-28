/*
 * XREFs of wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::__move @ 0x18011EAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int__::__move(
        wistd::__function::__base<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> *__p,
        __int64 a2)
{
  *(_QWORD *)a2 = &ShadingEngine::t_currentInstance;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)&__p[1].__vftable;
  *(wistd::__function::__base<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> *)(a2 + 24) = __p[3];
}
