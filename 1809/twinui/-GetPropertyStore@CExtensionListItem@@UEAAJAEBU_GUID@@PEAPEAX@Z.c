/*
 * XREFs of ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040BDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x18040D2C4 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionListItem::GetPropertyStore(CExtensionListItem *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CExtensionListItem::_EnsurePropertyStore((CExtensionListItem *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 4))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  return result;
}
