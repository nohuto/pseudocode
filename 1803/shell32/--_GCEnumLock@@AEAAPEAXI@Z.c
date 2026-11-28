/*
 * XREFs of ??_GCEnumLock@@AEAAPEAXI@Z @ 0x1803CA6C0
 * Callers:
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1803CC9C8 (-Release@CEnumLock@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x180096C7C (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CEnumLock *__fastcall CEnumLock::`scalar deleting destructor'(CEnumLock *this)
{
  CEventResult *v2; // rcx
  struct _DPA *v3; // rcx
  __int64 v4; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 4);
  if ( v2 )
    CEventResult::Release(v2);
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CZeroInitNew::operator delete(this);
  return this;
}
