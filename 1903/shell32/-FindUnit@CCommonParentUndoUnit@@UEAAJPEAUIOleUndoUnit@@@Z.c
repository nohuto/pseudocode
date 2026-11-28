/*
 * XREFs of ?FindUnit@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180277F40
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::FindUnit(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v4; // edi
  int i; // ebx
  struct _DPA *v6; // rcx
  int v7; // eax
  struct IOleUndoUnit *Ptr; // rax
  struct IOleUndoUnit *v9; // rcx
  struct IOleUndoUnitVtbl *lpVtbl; // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 7);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    Ptr = (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(v6, i);
    v9 = Ptr;
    if ( a2 == Ptr )
      return 0;
    lpVtbl = Ptr->lpVtbl;
    v12 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IOleUndoUnit *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           v9,
           &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01,
           &v12) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IOleUndoUnit *))(*(_QWORD *)v12 + 80LL))(v12, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return v4;
}
