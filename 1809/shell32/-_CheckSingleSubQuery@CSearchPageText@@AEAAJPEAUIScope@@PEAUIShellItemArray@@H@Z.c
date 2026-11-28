/*
 * XREFs of ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1803FDA54
 * Callers:
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1803FDC94 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z @ 0x1803FDEC0 (-_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x1803FDB9C (-_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1803FDC94 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CSearchPageText::_CheckSingleSubQuery(
        CSearchPageText *this,
        struct IScope *a2,
        struct IShellItemArray *a3,
        int a4)
{
  int ScopeList; // ebx
  BOOL v8; // edi
  struct IShellItem *v10; // [rsp+30h] [rbp-58h] BYREF
  int v11; // [rsp+38h] [rbp-50h] BYREF

  ScopeList = 0;
  v8 = a3 != 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      ScopeList = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 64LL))(
                    a2,
                    0LL,
                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                    &v10);
      if ( ScopeList >= 0 )
      {
        ScopeList = ((__int64 (__fastcall *)(struct IShellItem *, int *))v10->lpVtbl->BindToHandler)(v10, &v11);
        if ( ScopeList >= 0 )
          v8 = v11 == 0;
        ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
      }
    }
  }
  if ( v8 )
  {
    ScopeList = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v11);
    if ( ScopeList < 0 )
      return (unsigned int)ScopeList;
    if ( v11 == 1 )
    {
      ScopeList = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a3->lpVtbl->GetItemAt)(
                    a3,
                    0LL,
                    &v10);
      if ( ScopeList < 0 )
        return (unsigned int)ScopeList;
      ScopeList = CSearchPageText::_CheckSubQueryStack(this, v10);
      if ( ScopeList >= 0 )
        ScopeList = CSearchPageText::_GenerateScopeList(this, v10, a4);
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      v8 = 0;
    }
  }
  if ( ScopeList >= 0 )
    return !v8;
  return (unsigned int)ScopeList;
}
