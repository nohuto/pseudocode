/*
 * XREFs of ?_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E457C
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E40F0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveFromStartMenuList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(char *, struct _ITEMIDLIST_ABSOLUTE *, _QWORD, __int64))(*((_QWORD *)this + 3)
                                                                                             + 128LL))(
             (char *)this + 24,
             a2,
             0LL,
             18LL);
  if ( (_DWORD)result == -2147023728 )
    return 1LL;
  return result;
}
