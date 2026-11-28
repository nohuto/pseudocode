/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba78b75839928aefc55fdfdc56bbcc9___::Run @ 0x1804A0550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x18049CEC4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba78b75839928aefc55fdfdc56bbcc9___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ConsolidateNewMenuExtensions();
  if ( v0 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C9,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
}
