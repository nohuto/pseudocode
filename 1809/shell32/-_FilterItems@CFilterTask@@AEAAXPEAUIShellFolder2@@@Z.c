/*
 * XREFs of ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18043AC3C
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1804389E0 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x180417374 (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x18043A058 (-_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18043AA68 (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18043BF50 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 */

void __fastcall CFilterTask::_FilterItems(CFilterTask *this, IShellFolder *a2)
{
  int *v2; // rax
  int v5; // r14d
  _DWORD *v6; // rax
  int v7; // esi
  int i; // edi
  const struct tagITEMKEY *ItemPtr; // rbp
  int v10; // r15d
  int v11; // eax
  int *v12; // rax
  struct _DSA *v13; // rcx
  int v14; // edx
  int v15; // edi
  int v16; // r14d
  PVOID v17; // rbp
  int v18; // eax
  int v19; // esi
  struct _DSA *v20; // rcx
  int v21; // edx
  int v22; // edx

  v2 = (int *)*((_QWORD *)this + 11);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  if ( (*((_BYTE *)this + 128) & 3) != 0 )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 10);
    v7 = v6 ? *v6 : 0;
    for ( i = 0; i < v7; ++i )
    {
      if ( *((_DWORD *)this + 16) )
        break;
      ItemPtr = (const struct tagITEMKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), i);
      v10 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)ItemPtr);
      if ( (*((_BYTE *)this + 128) & 2) != 0 || (v10 & 0x10000) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, __int64))(**((_QWORD **)this + 12) + 88LL))(
          *((_QWORD *)this + 12),
          ItemPtr,
          0x10000LL);
        v11 = _FilterItem(
                *((struct IItemStore **)this + 12),
                ItemPtr,
                a2,
                *((struct IViewStateInfo **)this + 14),
                *((struct IItemFilter **)this + 13),
                (struct IQueryContinue *)this + 2,
                (*((_BYTE *)this + 128) & 8) != 0 && (v10 & 0x10000) != 0,
                *((_DWORD *)this + 33));
        if ( (v11 & 2) != 0
          && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)ItemPtr, 1879048194, v11) >= 0 )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, ItemPtr) == -1 )
          {
            v13 = (struct _DSA *)*((_QWORD *)this + 17);
            if ( v13 )
              v14 = *(_DWORD *)v13;
            else
              v14 = 0;
            g_pfn_DSA_DeleteItem(v13, v14 - 1);
          }
          else
          {
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 10), i);
            v12 = (int *)*((_QWORD *)this + 10);
            --i;
            if ( v12 )
              v7 = *v12;
            else
              v7 = 0;
          }
        }
      }
      CFilterTask::_PostIncrResult(this, (struct IShellFolder2 *)a2);
    }
  }
  if ( (*((_BYTE *)this + 128) & 5) != 0 )
  {
    v15 = v5 - 1;
    if ( v5 - 1 >= 0 )
    {
      do
      {
        v16 = v15;
        if ( *((_DWORD *)this + 16) )
          break;
        v17 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), v15);
        v18 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)v17);
        v19 = v18;
        if ( (v18 & 0x20000000) == 0
          && ((v18 & 0x40000000) == 0 || (*((_BYTE *)this + 128) & 8) != 0 && (v18 & 0x10000) != 0)
          && ((*((_BYTE *)this + 128) & 4) != 0 || (v18 & 0x10000) != 0) )
        {
          (*(void (__fastcall **)(_QWORD, PVOID, __int64))(**((_QWORD **)this + 12) + 88LL))(
            *((_QWORD *)this + 12),
            v17,
            0x10000LL);
          if ( (_FilterItem(
                  *((struct IItemStore **)this + 12),
                  (const struct tagITEMKEY *)v17,
                  a2,
                  *((struct IViewStateInfo **)this + 14),
                  *((struct IItemFilter **)this + 13),
                  (struct IQueryContinue *)this + 2,
                  (*((_BYTE *)this + 128) & 8) != 0 && (v19 & 0x10000) != 0,
                  *((_DWORD *)this + 33)) & 2) == 0
            && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)v17, 1879048194, 0) >= 0 )
          {
            if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, v17) == -1 )
            {
              v20 = (struct _DSA *)*((_QWORD *)this + 17);
              if ( v20 )
                v22 = *(_DWORD *)v20;
              else
                v22 = 0;
              v21 = v22 - 1;
            }
            else
            {
              v20 = (struct _DSA *)*((_QWORD *)this + 11);
              v21 = v15;
            }
            g_pfn_DSA_DeleteItem(v20, v21);
          }
        }
        CFilterTask::_PostIncrResult(this, (struct IShellFolder2 *)a2);
        --v15;
      }
      while ( v16 > 0 );
    }
  }
}
