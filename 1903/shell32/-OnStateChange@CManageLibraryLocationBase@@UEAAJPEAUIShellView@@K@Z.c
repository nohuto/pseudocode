/*
 * XREFs of ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x1804D0460
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804D1880 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x1804D20E0 (-_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     IsValidSaveLocation @ 0x1804D6A78 (IsValidSaveLocation.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnStateChange(
        CManageLibraryLocationBase *this,
        struct IShellView *a2,
        int a3)
{
  int SelectedItem; // esi
  void (__fastcall *v5)(CManageLibraryLocationBase *, __int64); // rax
  unsigned int v6; // edi
  _BOOL8 v7; // rdx
  struct IShellItem *v9; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 != 2 || *((_DWORD *)this + 11) )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    SelectedItem = CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v9);
    v5 = *(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(*(_QWORD *)this + 64LL);
    if ( SelectedItem < 0 )
    {
      v5(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL);
    }
    else
    {
      v6 = 1;
      v5(this, 1LL);
      v7 = (unsigned int)IsValidSaveLocation(v9)
        && !(unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave(this, v9, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _BOOL8))(*(_QWORD *)this + 72LL))(this, v7);
      if ( !(unsigned int)IsValidSaveLocation(v9)
        || (unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave(this, v9, 1LL) )
      {
        v6 = 0;
      }
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL))(this, v6);
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)SelectedItem;
}
