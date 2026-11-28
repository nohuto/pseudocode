/*
 * XREFs of ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012DEC0
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18012D560 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180120290 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18012DBD4 (-_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetPopupCommands(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  int v3; // ebx
  struct IPopupCommand *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v3 = CAppCrusherPopup::_CreateCommand(this, (__int64)a2, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, struct IPopupCommand **))(*(_QWORD *)a2 + 64LL))(
           a2,
           1LL,
           &v5);
  SafeRelease<IShellItemArray>((__int64 *)&v5);
  return (unsigned int)v3;
}
