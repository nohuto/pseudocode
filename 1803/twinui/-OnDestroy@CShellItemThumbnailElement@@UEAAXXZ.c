/*
 * XREFs of ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ @ 0x1803C9390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShellItemThumbnailElement::OnDestroy(CShellItemThumbnailElement *this)
{
  __int64 v1; // r8

  v1 = *((_QWORD *)this + 26);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(**(_QWORD **)(v1 + 16) + 32LL))(
      *(_QWORD *)(v1 + 16),
      &GUID_NULL,
      v1,
      0LL);
  DirectUI::Element::OnDestroy(this);
}
