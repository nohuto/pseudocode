/*
 * XREFs of ?Invoke@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802291B0
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802384E0 (-Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleUICommand::Invoke(CSimpleUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // r9
  __int64 (__fastcall *v4)(_QWORD, _QWORD, struct IShellItemArray *, struct IBindCtx *); // rax
  __int64 v5; // rax

  v3 = *((_QWORD *)this + 4);
  v4 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItemArray *, struct IBindCtx *))(v3 + 32);
  if ( v4 )
    return v4(*((_QWORD *)this + 1), *((_QWORD *)this - 1), a2, a3);
  v5 = *((_QWORD *)this + 1);
  if ( !v5 )
    v5 = *((_QWORD *)this - 1);
  return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, struct IBindCtx *))(v3 + 24))(v5, a2, a3);
}
