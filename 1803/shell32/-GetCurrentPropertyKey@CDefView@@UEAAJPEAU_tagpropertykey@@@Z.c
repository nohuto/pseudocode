/*
 * XREFs of ?GetCurrentPropertyKey@CDefView@@UEAAJPEAU_tagpropertykey@@@Z @ 0x18017D7C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetCurrentPropertyKey(CDefView *this, struct _tagpropertykey *a2)
{
  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 142) + 24LL))(
    *((_QWORD *)this + 142),
    a2,
    0LL);
  return 0LL;
}
