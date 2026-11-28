/*
 * XREFs of ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x1803F7C88
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803F7A00 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F58C8 (--$As@UIAutomaticDestinationListPrivate@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@Q.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1803F65D4 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 */

__int64 __fastcall CAutoDestItemsList::PersistItemsInOrder(CAutoDestItemsList *this, struct IObjectCollection *a2)
{
  int InitializedDestinationList; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  InitializedDestinationList = GetInitializedDestinationList(0, &v14);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v5 = 272LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\frequentplaceslist.h",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_17;
  }
  InitializedDestinationList = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v13);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v5 = 274LL;
    goto LABEL_5;
  }
  v15 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(&v14, &v15) >= 0 )
  {
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v6);
  }
  v7 = 0;
  if ( v13 )
  {
    v8 = v14;
    while ( 1 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             v7,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v12);
      v4 = v9;
      if ( v9 < 0 )
        break;
      if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v8 + 64LL))(v8, v12, v16) < 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        goto LABEL_15;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 56LL))(v8, v12, v7);
      v4 = v9;
      if ( v9 == -2147287007 )
      {
        v4 = -2147287007;
        goto LABEL_23;
      }
      if ( v9 < 0 )
      {
        v11 = 291LL;
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      if ( ++v7 >= v13 )
        goto LABEL_15;
    }
    v11 = 284LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\frequentplaceslist.h",
      (const char *)(unsigned int)v9);
LABEL_23:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  else
  {
LABEL_15:
    v4 = 0;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v4;
}
