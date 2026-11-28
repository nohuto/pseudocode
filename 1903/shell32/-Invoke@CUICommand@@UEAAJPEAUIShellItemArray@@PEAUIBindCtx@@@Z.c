/*
 * XREFs of ?Invoke@CUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180229200
 * Callers:
 *     ?Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18011AFE0 (-Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUICommand::Invoke(CUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 (__fastcall *v7)(__int64, __int64, struct IShellItemArray *, struct IBindCtx *); // rax

  v4 = *((_QWORD *)this + 2);
  if ( !v4 )
    v4 = *((_QWORD *)this - 1);
  v5 = *((_QWORD *)this - 1);
  v6 = *((_QWORD *)this - 3);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, struct IShellItemArray *, struct IBindCtx *))(v6 + 64);
  if ( v7 )
    return v7(v4, v5, a2, a3);
  if ( v4 )
    v5 = v4;
  return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, struct IBindCtx *))(v6 + 48))(v5, a2, a3);
}
