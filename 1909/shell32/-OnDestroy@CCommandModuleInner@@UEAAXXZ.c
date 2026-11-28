/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x180100A00
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 */

void __fastcall CCommandModuleInner::OnDestroy(CCommandModuleInner *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, _DestroyParsers, 0LL);
    *((_QWORD *)this + 31) = 0LL;
  }
  DirectUI::Element::OnDestroy(this);
  DestroyWindow(*((HWND *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
}
