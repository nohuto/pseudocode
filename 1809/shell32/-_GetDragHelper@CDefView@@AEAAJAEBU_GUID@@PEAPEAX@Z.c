/*
 * XREFs of ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D34C8
 * Callers:
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180068FF0 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C0BE8 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C74B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CDefView::_GetDragHelper(CDefView *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rbx
  HRESULT result; // eax

  v3 = (_QWORD *)((char *)this + 968);
  if ( *((_QWORD *)this + 121) )
    return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  result = CoCreateInstance(
             &CLSID_DragDropHelper,
             0LL,
             3u,
             &GUID_4657278b_411b_11d2_839a_00c04fd918d0,
             (LPVOID *)this + 121);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
