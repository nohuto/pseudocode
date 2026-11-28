/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802CBF58
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802CD774 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Sort @ 0x180056D70 (DPA_Sort.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1802C8198 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x1802CA298 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802CC964 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     DPA_Merge @ 0x1804B3BD0 (DPA_Merge.c)
 */

__int64 __fastcall CMergedFolder::_AcquireObjects(LPARAM lParam)
{
  unsigned int v1; // ebx
  struct _DPA *v2; // rsi
  signed int i; // r15d
  struct _DPA *v5; // rcx
  _QWORD *v6; // rax
  HDPA *v7; // r12
  HDPA v8; // rax
  CMergedFolder *v9; // rcx
  CMergedFldrItem *v10; // r14
  struct _DPA *v11; // rcx
  unsigned int *v12; // rax
  struct _ITEMID_CHILD *v14; // [rsp+30h] [rbp-30h] BYREF
  struct _DPA *v15; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-10h] BYREF

  v1 = 0;
  *(_DWORD *)(lParam + 156) = 1;
  v2 = 0LL;
  v15 = 0LL;
  for ( i = 0; ; ++i )
  {
    v5 = *(struct _DPA **)(lParam + 96);
    v6 = v5 ? g_pfn_DPA_GetPtr(v5, i) : 0LL;
    if ( !v6 )
      break;
    v7 = (HDPA *)(lParam + 136);
    if ( i )
      v7 = &v15;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(*(_QWORD *)*v6 + 32LL))(
            *v6,
            0LL,
            2048LL,
            &v17) )
    {
      if ( *v7 || (v8 = g_pfn_DPA_Create(4), *v7 = v8, v2 = v15, v8) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   1LL,
                   &pv,
                   v18) )
        {
          v10 = (CMergedFldrItem *)DirectUI::HAllocAndZero((DirectUI *)0x20);
          if ( v10 )
          {
            if ( CMergedFolder::_CreateWrap(v9, (const struct _ITEMID_CHILD *)pv, i, 0, &v14) >= 0
              && (unsigned int)CMergedFldrItem::Init(
                                 v10,
                                 (struct IShellFolder *)((lParam + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)lParam >> 64)),
                                 (const ITEMIDLIST *)v14,
                                 i)
              && DPA_InsertPtr(*v7, 0x7FFFFFFF, v10) != -1 )
            {
              v10 = 0LL;
            }
            if ( v10 )
              CMergedFldrItem::`scalar deleting destructor'(v10);
          }
          CoTaskMemFree(pv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v2 && !*(_QWORD *)(lParam + 136) )
    {
      *(_QWORD *)(lParam + 136) = v2;
      v2 = 0LL;
      v15 = 0LL;
    }
    v11 = *(struct _DPA **)(lParam + 136);
    if ( v11 )
    {
      if ( v2 )
      {
        DPA_Merge(v11, v2, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, lParam);
        g_pfn_DPA_DestroyCallback(v2, CMergedFolder::_DestroyObjectsProc, 0LL);
        v2 = 0LL;
        v15 = 0LL;
      }
      else
      {
        g_pfn_DPA_Sort(v11, CMergedFolder::_Compare, lParam);
      }
    }
  }
  v12 = *(unsigned int **)(lParam + 136);
  *(_DWORD *)(lParam + 156) = 0;
  if ( v12 )
    return *v12;
  return v1;
}
