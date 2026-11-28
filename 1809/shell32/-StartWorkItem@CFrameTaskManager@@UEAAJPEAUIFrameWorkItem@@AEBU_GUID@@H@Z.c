/*
 * XREFs of ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800B5970
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180068114 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x1800B5BF4 (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 *     ?_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ @ 0x1800B5FA4 (-_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E71E8 (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFrameTaskManager::StartWorkItem(
        CFrameTaskManager *this,
        struct IFrameWorkItem *a2,
        const struct _GUID *a3,
        char a4)
{
  void **v4; // r15
  HRESULT Service; // ebx
  CFrameTask *v10; // rax
  CFrameTask *v11; // rsi
  int v12; // r13d
  int *v13; // rax
  int v14; // ebx
  __int128 v15; // xmm0
  struct _DSA *v16; // rcx
  _QWORD *ItemPtr; // rax
  _QWORD *v19; // r12
  __int64 v20; // rcx
  LPSTREAM ppStm; // [rsp+40h] [rbp-68h] BYREF
  struct IFrameWorkItem *pitem; // [rsp+48h] [rbp-60h] BYREF
  __int128 v23; // [rsp+50h] [rbp-58h]

  v4 = (void **)((char *)this + 32);
  Service = *((_QWORD *)this + 4) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 4) )
  {
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 2),
                &IID_IShellTaskScheduler,
                &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
                v4);
    if ( Service < 0 )
      Service = CreateDefaultTaskScheduler(&GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f, v4);
  }
  if ( Service >= 0 )
  {
    Service = CFrameTaskManager::_EnsureWorkItemList(this);
    if ( Service >= 0 )
    {
      ppStm = 0LL;
      Service = CoMarshalInterThreadInterfaceInStream(&IID_IFrameTaskManager, (LPUNKNOWN)this, &ppStm);
      if ( Service >= 0 )
      {
        v10 = (CFrameTask *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v10 )
          v11 = CFrameTask::CFrameTask(v10, ppStm, a2);
        else
          v11 = 0LL;
        Service = v11 == 0LL ? 0x8007000E : 0;
        if ( v11 )
        {
          v12 = 2;
          if ( (a4 & 1) != 0 )
          {
            v13 = (int *)*((_QWORD *)this + 5);
            v12 = 6;
            if ( v13 )
              v14 = *v13;
            else
              v14 = 0;
            while ( --v14 >= 0 )
            {
              ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v14);
              v19 = ItemPtr;
              v20 = ItemPtr[1] - *(_QWORD *)&a3->Data1;
              if ( !v20 )
                v20 = ItemPtr[2] - *(_QWORD *)a3->Data4;
              if ( !v20 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*ItemPtr + 32LL))(*ItemPtr, 0LL);
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 16LL))(*v19);
                g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v14);
                TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
              }
            }
          }
          Service = (*(__int64 (__fastcall **)(void *, CFrameTask *, const struct _GUID *, _QWORD, int, int))(*(_QWORD *)*v4 + 56LL))(
                      *v4,
                      v11,
                      a3,
                      0LL,
                      0x10000000,
                      v12);
          if ( Service >= 0 )
          {
            v15 = (__int128)*a3;
            v16 = (struct _DSA *)*((_QWORD *)this + 5);
            pitem = a2;
            v23 = v15;
            if ( DSA_InsertItem(v16, 0x7FFFFFFF, &pitem) == -1 )
            {
              Service = -2147024882;
            }
            else
            {
              Service = 0;
              (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)a2 + 8LL))(a2);
              TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 0);
            }
          }
          (*(void (__fastcall **)(CFrameTask *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
  }
  return (unsigned int)Service;
}
