/*
 * XREFs of ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x140061404
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400650F0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::cotaskmem_secure_deleter::operator()<unsigned short>(IMalloc *a1, void *a2)
{
  unsigned __int64 v3; // rcx
  LPMALLOC ppMalloc; // [rsp+30h] [rbp+8h] BYREF

  ppMalloc = a1;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->GetSize)(ppMalloc, a2);
    if ( v3 != -1LL )
      memset(a2, 0, v3);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
  }
  CoTaskMemFree(a2);
}
