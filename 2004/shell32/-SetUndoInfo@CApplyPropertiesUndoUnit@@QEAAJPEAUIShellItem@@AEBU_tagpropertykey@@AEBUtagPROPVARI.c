/*
 * XREFs of ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x180281F74
 * Callers:
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x1802815DC (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1802816A0 (-Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEAUIShellItem@@@Z @ 0x180281254 (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertyk.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x180281D10 (-Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplyPropertiesUndoUnit::SetUndoInfo(
        CApplyPropertiesUndoUnit *this,
        IUnknown *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        const struct tagPROPVARIANT *a5,
        int a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  void *v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF

  v10 = CPropertyStoreUndoUnit::Initialize(this, a6);
  if ( v10 >= 0 )
  {
    v11 = *((_QWORD *)this + 7);
    v18 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v14 = PKEY_PropApply_ItemIDList;
    v15 = 3;
    v10 = wil::ShellItemPropertyStoreHelper::SetShellItemAsIdList<_tagpropertykey>(&v18, &v14, a2);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v10 = PSGetPropertyDescription(a3, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
      if ( v10 >= 0 )
      {
        pv = 0LL;
        v10 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
        if ( v10 >= 0 )
        {
          LOWORD(v14) = 31;
          *((_QWORD *)&v14 + 1) = pv;
          v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v18 + 48LL))(
                  v18,
                  &PKEY_PropApply_PropertyName,
                  &v14);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, void *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 7)
                                                                                           + 48LL))(
                    *((_QWORD *)this + 7),
                    &PKEY_PropApply_UndoValue,
                    a4);
            if ( v10 >= 0 )
              v10 = (*(__int64 (__fastcall **)(_QWORD, void *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 7)
                                                                                             + 48LL))(
                      *((_QWORD *)this + 7),
                      &PKEY_PropApply_RedoValue,
                      a5);
          }
        }
        v12 = pv;
        pv = 0LL;
        CoTaskMemFree(v12);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  }
  return (unsigned int)v10;
}
