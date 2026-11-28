/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007FB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180067030 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CFrameTaskManager_CreateInstance @ 0x18007FBEC (CFrameTaskManager_CreateInstance.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::QueryObject(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  IUnknown **v9; // rbx
  IUnknown *v10; // r9
  __int64 v13; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_FrameTaskManager.Data1;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_FrameTaskManager.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_FrameTaskManager.Data4;
  if ( v6 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v13 )
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)this - 32), a2, a3, a4);
  }
  else
  {
    v9 = (IUnknown **)((char *)this + 72);
    v10 = (IUnknown *)*((_QWORD *)this + 9);
    if ( v10 )
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))v10->lpVtbl->QueryInterface)(
               v10,
               a3,
               a4);
    CFrameTaskManager_CreateInstance(this, (char *)this + 72);
    if ( *v9 )
    {
      IUnknown_SetSite(
        *v9,
        (IUnknown *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 32) >> 64)));
      if ( (v10 = *v9) != 0LL )
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))v10->lpVtbl->QueryInterface)(
                 v10,
                 a3,
                 a4);
    }
  }
  return v8;
}
