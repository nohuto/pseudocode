/*
 * XREFs of ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046EDC4
 * Callers:
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18046F2E0 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x18000EDD0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FOUndo_FileReallyDeleted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
