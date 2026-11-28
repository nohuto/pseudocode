/*
 * XREFs of ??0CCscComTaskContext@@QAE@KK@Z @ 0x69A5C375
 * Callers:
 *     _SHIsFileAvailableOffline@8 @ 0x698EE5E0 (_SHIsFileAvailableOffline@8.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ??0CCscWorkOfflineTaskDialog@@QAE@PAUHWND__@@@Z @ 0x69C0EEA2 (--0CCscWorkOfflineTaskDialog@@QAE@PAUHWND__@@@Z.c)
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ?GetOfflineStatus@@YGJPBGPAJ@Z @ 0x69CCB07C (-GetOfflineStatus@@YGJPBGPAJ@Z.c)
 * Callees:
 *     <none>
 */

CCscComTaskContext *__thiscall CCscComTaskContext::CCscComTaskContext(
        CCscComTaskContext *this,
        unsigned int a2,
        unsigned int a3)
{
  *(_DWORD *)this = &CCscComTaskContext::`vftable';
  *((_DWORD *)this + 5) = -1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = a3;
  return this;
}
