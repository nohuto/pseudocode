/*
 * XREFs of ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18044B70C
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180445340 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18044A240 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180072E38 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A2048 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804499CC (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180449BFC (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044AF70 (-_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18044B85C (-_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044BAD8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int updated; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v6, (__int64 *)(a1 + 536 + 24LL * a2));
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 24LL))(
              *(_QWORD *)(a1 + 456),
              *(_QWORD *)(a1 + 24 * v2 + 544));
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 400) = *(_DWORD *)(56 * v2 + a1 + 608);
      IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility((IndividualConflictsDialogHWNDElement *)a1);
      v8 = 0;
      v7 = a1;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v8);
      updated = IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(a1, v2);
      if ( updated >= 0 )
      {
        *(_DWORD *)(a1 + 504) = v2;
        *(_BYTE *)(a1 + 508) = 1;
        updated = IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(a1, v2);
        if ( updated >= 0 )
        {
          if ( *(_DWORD *)(a1 + 400) )
          {
            updated = IndividualConflictsDialogHWNDElement::_RequestConflictData(
                        (IndividualConflictsDialogHWNDElement *)a1,
                        *(_DWORD *)(a1 + 412),
                        *(_DWORD *)(a1 + 408));
            if ( updated >= 0 )
              updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
                          (IndividualConflictsDialogHWNDElement *)a1,
                          *(_DWORD *)(a1 + 412));
          }
        }
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)updated;
}
