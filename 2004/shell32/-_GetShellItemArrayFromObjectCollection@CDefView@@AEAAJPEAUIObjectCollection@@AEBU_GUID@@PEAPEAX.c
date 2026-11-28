/*
 * XREFs of ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB040
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18005F840 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F8BC4 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_GetShellItemArrayFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int ItemArrayFromObjectArray; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
         &v11) >= 0 )
    ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v11 + 24LL))(
                                 v11,
                                 *((_QWORD *)this + 67),
                                 a3,
                                 a4);
  else
    ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 67), a2, a3, a4);
  v9 = ItemArrayFromObjectArray;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v9;
}
