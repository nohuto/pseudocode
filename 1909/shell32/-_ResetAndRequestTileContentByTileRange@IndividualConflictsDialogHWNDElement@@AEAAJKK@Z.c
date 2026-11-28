/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044A9C8
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044AC90 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044B4A8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18005212C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A1888 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     WPP_SF_Dd @ 0x1801B9F70 (WPP_SF_Dd.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1804427C8 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x180444618 (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x18044587C (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x18044A6DC (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElem.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x18044ABF4 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  int IsExclusiveSelection; // edi
  __int64 v9; // rbx
  _QWORD *v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rcx
  int *v13; // rax
  int v14; // r15d
  int *v15; // r13
  unsigned int v16; // r12d
  bool v18; // [rsp+30h] [rbp-40h] BYREF
  struct IndividualConflictTileElement *v19; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 Children; // [rsp+58h] [rbp-18h]
  DirectUI::Value *v24; // [rsp+60h] [rbp-10h] BYREF

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v22, (__int64 *)this + 3 * *((int *)this + 126) + 66);
  v6 = *((_QWORD *)this + 44);
  v24 = 0LL;
  Children = DirectUI::Element::GetChildren(v6, &v24);
  v7 = (_DWORD *)Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v20 = a2 + a3;
    if ( a2 < a2 + a3 )
    {
      v9 = v22;
      v10 = (_QWORD *)(Children + 8);
      v11 = 8LL * a2;
      v21 = v11;
      do
      {
        if ( (*v7 & 0x10000000) != 0 )
          v12 = (_QWORD *)*v10;
        else
          v12 = v10;
        v13 = (int *)element_cast<IndividualConflictTileElement>(*(_QWORD *)((char *)v12 + v11));
        v14 = 0;
        v15 = v13;
        v16 = a2 + *((_DWORD *)this + 103) - 1;
        if ( v13[74] == *((_DWORD *)this + 105) )
        {
          v19 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  (struct DirectUI::Element **)this,
                  (struct IndividualConflictTileElement *)v13,
                  v16,
                  &v19);
          if ( v14 >= 0 )
            v15 = (int *)v19;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
        }
        if ( v16 == *((_DWORD *)this + 105) )
        {
          v19 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v15,
                  &v19);
          if ( v14 < 0 )
            goto LABEL_17;
          v15 = (int *)v19;
        }
        else
        {
          IsExclusiveSelection = GetIsExclusiveSelection(
                                   v16,
                                   (IndividualConflictsDialogHWNDElement *)((char *)this
                                                                          + 56 * *((int *)this + 126)
                                                                          + 576),
                                   &v18);
          if ( IsExclusiveSelection >= 0 )
          {
            IndividualConflictTileElement::ResetTileContentToDiscovering(
              (IndividualConflictTileElement *)v15,
              v16,
              *((_DWORD *)this + 100),
              v18);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, v16);
          }
        }
        if ( v14 < 0 )
        {
LABEL_17:
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x35u,
              (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
              v15[74]);
          }
          if ( IsExclusiveSelection >= 0 )
            IsExclusiveSelection = v14;
        }
        ++a2;
        v7 = (_DWORD *)Children;
        v11 = v21 + 8;
        v21 += 8LL;
        v10 = (_QWORD *)(Children + 8);
      }
      while ( a2 < v20 );
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
  CValuePtr::Release(&v24);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
  return (unsigned int)IsExclusiveSelection;
}
