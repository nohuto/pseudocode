/*
 * XREFs of ?GetAt@CFilterCondition@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180167AF0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterCondition::GetAt(CFilterCondition *this, unsigned int iIndex, const _GUID *riid, void **ppv)
{
  __int64 (__fastcall ***Ptr)(void *, const _GUID *, void **); // rax

  Ptr = (__int64 (__fastcall ***)(void *, const _GUID *, void **))g_pfn_DPA_GetPtr((_DPA *)this->_pc, iIndex);
  if ( Ptr )
    return (**Ptr)(Ptr, riid, ppv);
  else
    return 2147500037LL;
}
