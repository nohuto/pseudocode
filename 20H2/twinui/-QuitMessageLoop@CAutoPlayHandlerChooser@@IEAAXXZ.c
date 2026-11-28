/*
 * XREFs of ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180150978
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180154E50 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180156810 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::QuitMessageLoop(CAutoPlayHandlerChooser *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 26);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 296LL))(v1);
  else
    PostQuitMessage(0);
}
