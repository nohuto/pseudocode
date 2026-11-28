/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800BED00
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180068114 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     DPA_EnumCallback @ 0x1800BFE70 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ecx
  struct _DPA *v4; // rbx
  signed int v5; // edi
  int *v6; // rax
  int v7; // ebp
  int v8; // ebp
  void **ItemPtr; // rax
  void **v10; // r14
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = g_pfn_DPA_Create(v3);
  v5 = v4 == 0LL ? 0x80004005 : 0;
  if ( v4 )
  {
    v6 = (int *)*((_QWORD *)this + 5);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = v7 - 1;
    while ( 1 )
    {
      if ( v8 < 0 )
      {
LABEL_14:
        DPA_EnumCallback(v4, (PFNDAENUMCALLBACK)CFrameTaskManager::s_DispatchWorkItem, this);
        g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        return (unsigned int)v5;
      }
      ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v8);
      v12 = 0;
      v10 = ItemPtr;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, &v12) >= 0 )
      {
        if ( v12 )
        {
          if ( DPA_InsertPtr(v4, 0x7FFFFFFF, *v10) == -1 )
          {
            v5 = -2147024882;
            goto LABEL_13;
          }
          v5 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
        }
        else
        {
          TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
          if ( v5 < 0 )
            goto LABEL_13;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
        g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v8);
      }
LABEL_13:
      --v8;
      if ( v5 < 0 )
        goto LABEL_14;
    }
  }
  return (unsigned int)v5;
}
