/*
 * XREFs of ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140004C28
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x140004980 (-Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 */

void __fastcall WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = WinlogonProvider::Provider(a1);
  if ( *(_DWORD *)v1 > 5u )
    TlgWrite(v1, &unk_14007692C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
