/*
 * XREFs of ?Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x18025BAA0
 * Callers:
 *     ?CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x18025BB10 (-CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z @ 0x18025B4D4 (--0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CAssocHandlerInvoker::Create(struct IContextMenu *a1, struct IAssocHandlerInvoker **a2)
{
  CAssocHandlerInvoker *v4; // rax
  CAssocHandlerInvoker *v5; // r8
  struct IAssocHandlerInvoker *v6; // rcx

  v4 = (CAssocHandlerInvoker *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = CAssocHandlerInvoker::CAssocHandlerInvoker(v4, a1);
  v6 = (struct IAssocHandlerInvoker *)(((unsigned __int64)v5 + 16) & -(__int64)(v5 != 0LL));
  *a2 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
