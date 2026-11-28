/*
 * XREFs of ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x18041B628
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18041B360 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180418E50 (--$As@UIAutomaticDestinationListPrivate@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@Q.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180419E88 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAutoDestItemsList::PersistItemsInOrder(CAutoDestItemsList *this, struct IObjectCollection *a2)
{
  int InitializedDestinationList; // eax
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rdi
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  GUID *v14; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  InitializedDestinationList = GetInitializedDestinationList(0, &v17);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v5 = 272LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_16;
  }
  InitializedDestinationList = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v15);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v5 = 274LL;
    goto LABEL_5;
  }
  v16 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(&v17, &v16) >= 0 )
  {
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v6);
  }
  v7 = 0;
  if ( v15 )
  {
    v8 = v17;
    while ( 1 )
    {
      v14 = 0LL;
      GetAt = a2->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
      v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, GUID **))GetAt)(
              a2,
              v7,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v14);
      v4 = v10;
      if ( v10 < 0 )
      {
        v12 = (unsigned int)v10;
        v13 = 284LL;
        goto LABEL_22;
      }
      if ( (int)(*v8)[8](v8, v14, &v18) < 0 )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
        goto LABEL_14;
      }
      v4 = (*v8)[7](v8, v14, (__int64 *)v7);
      if ( v4 < 0 )
        break;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
      if ( ++v7 >= v15 )
        goto LABEL_14;
    }
    if ( v4 == -2147287007 )
    {
      v4 = -2147287007;
      goto LABEL_23;
    }
    v12 = (unsigned int)v4;
    v13 = 291LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)v12);
LABEL_23:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  }
  else
  {
LABEL_14:
    v4 = 0;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v4;
}
