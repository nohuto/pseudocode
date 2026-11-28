/*
 * XREFs of ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180101580
 * Callers:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180101500 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z @ 0x180101748 (-Search@-$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x180518F24 (McTemplateU0zqq_EventWriteTransfer.c)
 */

__int64 __fastcall CTrackEvents::OperationEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  __int64 v7; // r12
  HDSA *v9; // r14
  HDSA v10; // rax
  int v11; // r13d
  int v12; // eax
  int v13; // r12d
  int v14; // eax
  _DWORD *ItemPtr; // rax
  bool v17; // zf
  int v18; // eax
  int *v19; // rax
  __int64 pitem; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+3Ch] [rbp-2Ch]
  int v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v4 = 0;
  v7 = a2;
  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_16;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqq_EventWriteTransfer(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventEnd, a2, a3, 1);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqq_EventWriteTransfer(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventStart, a2, a3, 0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 2 && !a4 )
    *(_DWORD *)(a1 + 72) = 0;
  v9 = (HDSA *)(a1 + 8);
  v10 = *(HDSA *)(a1 + 8);
  if ( v10 || (v10 = g_pfn_DSA_Create(16, 10), (*v9 = v10) != 0LL) )
  {
    v11 = *(_DWORD *)v10;
    pitem = v7;
    v21 = a3;
    v22 = 1;
    v12 = CDSA_Base<TRACKEDOPERATION>::Search(a1 + 8, &pitem);
    v13 = v12;
    if ( v12 == -1 )
    {
      if ( !a4 )
        DSA_InsertItem(*v9, 0x7FFFFFFF, &pitem);
    }
    else
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*v9, v12);
      if ( a4 )
      {
        if ( a3 )
        {
          v18 = 1;
        }
        else
        {
          v17 = ItemPtr[3]-- == 1;
          v18 = v17;
        }
        if ( v18 )
          g_pfn_DSA_DeleteItem(*v9, v13);
      }
      else if ( !a3 )
      {
        ++ItemPtr[3];
      }
    }
    if ( v11 )
    {
      v14 = *v9 ? *(_DWORD *)*v9 : 0;
      if ( !v14 && !*(_DWORD *)(a1 + 72) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    }
    LODWORD(v7) = v23;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_16:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v19 = *(int **)(a1 + 8);
    if ( v19 )
      v4 = *v19;
    McTemplateU0zqq_EventWriteTransfer(
      a1,
      (unsigned int)&ShellTraceId_CTrackEvents_OperationQueueInfo,
      v7,
      v4,
      *(_DWORD *)(a1 + 72));
  }
  return 0LL;
}
