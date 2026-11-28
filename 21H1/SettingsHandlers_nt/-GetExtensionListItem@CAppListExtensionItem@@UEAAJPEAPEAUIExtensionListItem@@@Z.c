/*
 * XREFs of ?GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z @ 0x1801D8370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetExtensionListItem(
        CAppListExtensionItem *this,
        struct IExtensionListItem **a2)
{
  struct IExtensionListItem *v4; // rcx
  __int64 result; // rax

  v4 = (struct IExtensionListItem *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct IExtensionListItem *)*((_QWORD *)this + 2);
  }
  result = 0LL;
  *a2 = v4;
  return result;
}
