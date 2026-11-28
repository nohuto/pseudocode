/*
 * XREFs of ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800F7B20
 * Callers:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800F7AA0 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ?s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z @ 0x1800FF9AC (-s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zqq @ 0x1804BAA78 (McTemplateU0zqq.c)
 */

__int64 __fastcall CTrackEvents::OperationEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  HDSA v9; // rax
  int v10; // r12d
  int v11; // ebp
  const struct TRACKEDOPERATION *ItemPtr; // rax
  _DWORD *v13; // rax
  int v14; // eax
  _DWORD *v16; // rax
  bool v17; // zf
  int v18; // eax
  int *v19; // rax
  __int64 pitem; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+3Ch] [rbp-2Ch]
  int v23; // [rsp+88h] [rbp+20h]

  v4 = 0;
  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_16;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqq(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventEnd, a2, a3, 1);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqq(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventStart, a2, a3, 0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 2 && !a4 )
    *(_DWORD *)(a1 + 72) = 0;
  v9 = *(HDSA *)(a1 + 8);
  if ( v9 || (v9 = g_pfn_DSA_Create(16, 10), (*(_QWORD *)(a1 + 8) = v9) != 0LL) )
  {
    v23 = *(_DWORD *)v9;
    pitem = a2;
    v21 = a3;
    v22 = 1;
    v10 = *(_DWORD *)v9;
    v11 = 0;
    if ( *(int *)v9 <= 0 )
      goto LABEL_9;
    while ( 1 )
    {
      ItemPtr = (const struct TRACKEDOPERATION *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 8), v11);
      if ( !(unsigned int)CTrackEvents::s_CompareOperationID((const struct TRACKEDOPERATION *)&pitem, ItemPtr, 0LL) )
        break;
      if ( ++v11 >= v10 )
        goto LABEL_9;
    }
    if ( v11 == -1 )
    {
LABEL_9:
      if ( !a4 )
        DSA_InsertItem(*(HDSA *)(a1 + 8), 0x7FFFFFFF, &pitem);
    }
    else
    {
      v16 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 8), v11);
      if ( a4 )
      {
        if ( a3 )
        {
          v18 = 1;
        }
        else
        {
          v17 = v16[3]-- == 1;
          v18 = v17;
        }
        if ( v18 )
          g_pfn_DSA_DeleteItem(*(HDSA *)(a1 + 8), v11);
      }
      else if ( !a3 )
      {
        ++v16[3];
      }
    }
    if ( v23 )
    {
      v13 = *(_DWORD **)(a1 + 8);
      v14 = v13 ? *v13 : 0;
      if ( !v14 && !*(_DWORD *)(a1 + 72) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_16:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v19 = *(int **)(a1 + 8);
    if ( v19 )
      v4 = *v19;
    McTemplateU0zqq(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationQueueInfo, a2, v4, *(_DWORD *)(a1 + 72));
  }
  return 0LL;
}
