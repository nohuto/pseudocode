/*
 * XREFs of ??0AccountActionsUI@@QEAA@XZ @ 0x180300738
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x180300A20 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     IsComCtl32Present @ 0x18005CF88 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

AccountActionsUI *__fastcall AccountActionsUI::AccountActionsUI(AccountActionsUI *this)
{
  char v2; // al
  __int64 v3; // r8

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 24) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 50) = -2147024875;
  *((_DWORD *)this + 51) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 52) = v3;
  *((_DWORD *)this + 50) = CDUIResourceManager::InitThread(&g_AccountActionsDUIResourceManager, 65538LL, v3);
  *(_QWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_DWORD *)this + 53) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  return this;
}
