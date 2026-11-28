/*
 * XREFs of _lambda_58955a987af6052fc092d1eb98056889_::_lambda_invoker_cdecl_ @ 0x180205520
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180059B44 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 */

void __fastcall lambda_58955a987af6052fc092d1eb98056889_::_lambda_invoker_cdecl_(
        IImmersiveWindowMessageService *__p1,
        void *context,
        _TP_WAIT *__p3,
        int __p4)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ExperienceManagerUtils::PostToUIThread(__p1, 0LL, (unsigned int)context, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v4);
}
