/*
 * XREFs of ??1CEnumLock@@AEAA@XZ @ 0x1804374DC
 * Callers:
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x180439C90 (-Release@CEnumLock@@QEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x180052A9C (-Release@CEventResult@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEnumLock::~CEnumLock(CEnumLock *this)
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
}
