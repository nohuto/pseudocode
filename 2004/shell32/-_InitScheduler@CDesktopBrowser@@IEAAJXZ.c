/*
 * XREFs of ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x1800B137C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z @ 0x1800B1328 (-_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804AFD78 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::_InitScheduler(CDesktopBrowser *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 432);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             ppv);
  return result;
}
