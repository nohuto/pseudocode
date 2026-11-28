/*
 * XREFs of ?s_FixDialogsForWindowEnumProc@DialogManager@@CAHPEAUHWND__@@_J@Z @ 0x180099940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::s_FixDialogsForWindowEnumProc(HWND window, _QWORD *lParam)
{
  HWND v5; // rsi

  if ( !GetPropW(window, L"Shell_Dialog_Window_Prop") )
    return 1LL;
  v5 = (HWND)lParam[1];
  if ( GetWindow(window, 4u) == v5 )
  {
    (*(void (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)(*lParam + 104LL) + 24LL))(*lParam + 104LL, window, v5);
    (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)(*lParam + 104LL) + 48LL))(*lParam + 104LL, window);
  }
  return 1LL;
}
