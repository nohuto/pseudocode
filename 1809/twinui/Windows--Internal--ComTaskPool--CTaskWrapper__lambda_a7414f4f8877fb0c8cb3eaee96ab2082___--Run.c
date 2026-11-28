/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7414f4f8877fb0c8cb3eaee96ab2082___::Run @ 0x1802C5BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180050DF4 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802D8B88 (_anonymous_namespace_--TerminateStickyApplication.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7414f4f8877fb0c8cb3eaee96ab2082___::Run(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  anonymous_namespace_::TerminateStickyApplication(*(_QWORD *)(a1 + 16));
  v2 = ActivateApplicationForLaunch(
         *(_QWORD *)(a1 + 16),
         (__int64)&word_1804A8493[1],
         *(_QWORD *)(a1 + 16),
         0,
         0LL,
         0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF99,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
}
