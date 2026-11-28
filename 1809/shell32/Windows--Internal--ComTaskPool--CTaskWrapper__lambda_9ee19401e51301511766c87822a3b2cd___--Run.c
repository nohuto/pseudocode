/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9ee19401e51301511766c87822a3b2cd___::Run @ 0x18049D460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180499DD4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9ee19401e51301511766c87822a3b2cd___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ConsolidateNewMenuExtensions();
  if ( v0 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2194LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
}
