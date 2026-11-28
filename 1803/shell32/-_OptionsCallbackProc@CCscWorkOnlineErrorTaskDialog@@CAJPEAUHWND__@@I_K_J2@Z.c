/*
 * XREFs of ?_OptionsCallbackProc@CCscWorkOnlineErrorTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1803B1A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCscWorkOnlineErrorTaskDialog::_OptionsCallbackProc(
        HWND a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // edx

  if ( a2 && (v5 = a2 - 1) != 0 )
  {
    if ( v5 == 4 )
      *(_QWORD *)(a5 + 8) = 0LL;
  }
  else
  {
    *(_QWORD *)(a5 + 8) = a1;
  }
  return 0LL;
}
