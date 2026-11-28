/*
 * XREFs of ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801075E8
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180106BD0 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800FF3F8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180106D58 (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetPopupCommandsHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  unsigned int v6; // edi
  __int64 v7; // rsi
  int Command; // eax
  __int64 *v9; // rdi
  __int64 v10; // rsi
  unsigned int v12[4]; // [rsp+20h] [rbp-48h]
  _QWORD v13[3]; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v12[0] = 10617;
  v12[1] = 13648;
  v4 = *((_QWORD *)this + 3);
  v12[2] = *(_DWORD *)(v4 + 32);
  memset(v13, 0, sizeof(v13));
  v6 = (*(_DWORD *)(v4 + 32) != 0) + 2;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= v6 )
      break;
    Command = CActivationErrorPopup::_CreateCommand(this, v12[v7], (struct IPopupCommand **)&v13[v7]);
    v7 = (unsigned int)(v7 + 1);
    v2 = Command;
  }
  while ( Command >= 0 );
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD, _QWORD *))(*(_QWORD *)a2 + 64LL))(a2, v6, v13);
    if ( v2 >= 0 )
    {
      (*(void (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, v6 - 1);
      v2 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, v6 - 1);
    }
  }
  v9 = v13;
  v10 = 3LL;
  do
  {
    SafeRelease<IShellItemArray>(v9++);
    --v10;
  }
  while ( v10 );
  return (unsigned int)v2;
}
