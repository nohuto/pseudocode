/*
 * XREFs of _lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_::_lambda_invoker_cdecl_ @ 0x180059B20
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180059B44 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 */

void __fastcall lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_::_lambda_invoker_cdecl_(
        IUnknown *__p1,
        void *context,
        _TP_TIMER *__p3)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(__p1, 0LL, (unsigned int)context, 0LL);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xD5u,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v3);
}
