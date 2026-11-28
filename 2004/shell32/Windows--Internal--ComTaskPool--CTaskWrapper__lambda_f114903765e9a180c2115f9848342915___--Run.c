/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f114903765e9a180c2115f9848342915___::Run @ 0x1804C5C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1804C28E4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f114903765e9a180c2115f9848342915___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ConsolidateNewMenuExtensions();
  if ( v0 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x725,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
}
