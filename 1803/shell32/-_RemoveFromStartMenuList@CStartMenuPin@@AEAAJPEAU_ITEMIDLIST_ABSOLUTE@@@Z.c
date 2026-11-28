/*
 * XREFs of ?_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288E60
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802889C0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveFromStartMenuList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(char *, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*((_QWORD *)this + 2) + 56LL))(
             (char *)this + 16,
             a2,
             0LL);
  if ( (_DWORD)result == -2147023728 )
    return 1LL;
  return result;
}
