/*
 * XREFs of ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803B5010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B9F70 (WPP_SF_Dd.c)
 *     WPP_SF_DSS @ 0x180365B64 (WPP_SF_DSS_ea_180365B64.c)
 *     ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803B69F4 (-_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803B7714 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     ?_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803B7A88 (-_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     SafeFreeConflictItemMetadata @ 0x1803B9B84 (SafeFreeConflictItemMetadata.c)
 */

__int64 __fastcall CConflictInterrupt::RequestConflictData(
        CConflictInterrupt *this,
        unsigned int a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **); // rcx
  CConflictInterrupt *v10; // rcx
  int ItemMetadata; // edi
  CConflictInterrupt *v12; // rcx
  CPublishedItemsService *v13; // rcx
  _QWORD *v14; // rsi
  __int64 v15; // r10
  unsigned __int64 v16; // rbp
  CPublishedItemsService *v17; // rcx
  struct IFileOperationConflictItemsMetadata *v19; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, 0x50uLL);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids, a2);
  }
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))*((_QWORD *)this + 5);
  v19 = 0LL;
  ItemMetadata = (**v9)(v9, &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4, &v19);
  if ( ItemMetadata < 0
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(v10, 2 * a2, v19, a3), ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         v12,
                         2 * a2 + 1,
                         v19,
                         (struct INDIVIDUAL_CONFLICT_FAST_DATA *)((char *)a3 + 40)),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetSourceItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a4),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetDestinationItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a5),
        ItemMetadata < 0) )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids,
        a2);
    }
    SafeFreeConflictItemMetadata(a3);
    SafeFreeConflictItemMetadata((char *)a3 + 40);
    SafeRelease<IUpdatableItemSet>((__int64 *)a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)a5);
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DSS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids,
        a2,
        *((_QWORD *)a3 + 3),
        *((_QWORD *)a3 + 8));
      v13 = WPP_GLOBAL_Control;
    }
    v14 = (_QWORD *)((char *)this + 48);
    v15 = *((_QWORD *)this + 6);
    if ( v15 )
    {
      if ( v13 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 8) != 0 )
      {
        WPP_SF_d(*((_QWORD *)v13 + 2), 0xFu, (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids, a2);
        v15 = *((_QWORD *)this + 6);
      }
      v16 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)v15 + 24LL))(
             v15,
             a2,
             *a4,
             1LL,
             v16) < 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
        {
LABEL_24:
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v14 + 24LL))(
                 *v14,
                 a2,
                 *a5,
                 2LL,
                 v16) < 0
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids,
              a2);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v17 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 8) != 0 )
            WPP_SF_d(*((_QWORD *)v17 + 2), 0x11u, (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids, a2);
          goto LABEL_24;
        }
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids,
          a2);
      }
      v17 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
LABEL_32:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
  return (unsigned int)ItemMetadata;
}
