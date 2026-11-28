/*
 * XREFs of ??R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ @ 0x69988A4D
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x699894C0 (-Run@-$CTaskWrapper@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z @ 0x698F0E5E (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIQuerySource@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIQuerySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69988300 (--$As@UIQuerySource@@@-$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Mi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIObjectWithExtensionInfo@Launch@Internal@System@1@@Z @ 0x69A0ECD9 (--$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Window.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x69A6D0C5 (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YGJABU_GUID@@PAPAX@Z @ 0x69A6E554 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall _lambda_e136b45ebc9464b6de8c6ab731fb6f33_::operator()(int this)
{
  void *v2; // eax
  int v3; // esi
  const WCHAR *v4; // ecx
  void *QueryAssociationBrokerService; // eax
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, _DWORD, int, unsigned int *); // ebx
  int v8; // edi
  int v9; // eax
  void *v10; // eax
  int v11; // esi
  StateRepoHelpers *v13; // [esp+0h] [ebp-7Ch]
  unsigned int v14; // [esp+0h] [ebp-7Ch]
  const struct _GUID *v15; // [esp+4h] [ebp-78h]
  const char *v16; // [esp+4h] [ebp-78h]
  void **v17; // [esp+8h] [ebp-74h]
  int v18; // [esp+8h] [ebp-74h]
  _BYTE v19[24]; // [esp+10h] [ebp-6Ch] BYREF
  _BYTE v20[24]; // [esp+28h] [ebp-54h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+40h] [ebp-3Ch] BYREF
  int v22; // [esp+54h] [ebp-28h]
  int v23; // [esp+58h] [ebp-24h]
  void *v24; // [esp+5Ch] [ebp-20h] BYREF
  HSTRING string; // [esp+60h] [ebp-1Ch] BYREF
  unsigned int v26; // [esp+64h] [ebp-18h] BYREF
  void *v27[4]; // [esp+68h] [ebp-14h] BYREF
  int v28; // [esp+78h] [ebp-4h]

  v23 = this;
  string = 0;
  v28 = 0;
  if ( CompareStringOrdinal(**(LPCWCH **)this, -1, **(LPCWCH **)(this + 4), -1, 1) == 2
    || (v2 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                       &string,
                       *(_DWORD *)(this + 4),
                       (int)string),
        v3 = (int)v2,
        (int)v2 >= 0) )
  {
    if ( (!IsFileExtension(**(_WORD ***)(this + 4)) || StrCmpICW(v4, L"."))
      && StateRepoHelpers::QueryStateRepoForProgIdPresence(**(void ***)this) )
    {
      v24 = 0;
      LOBYTE(v28) = 1;
      IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v24);
      QueryAssociationBrokerService = (void *)StateRepoHelpers::GetQueryAssociationBrokerService(v13, v15, v17);
      v3 = (int)QueryAssociationBrokerService;
      if ( (int)QueryAssociationBrokerService >= 0 )
      {
        v26 = 0;
        v6 = v24;
        v7 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int, unsigned int *))(*(_DWORD *)v24 + 32);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
        v8 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           v20,
                           *(_DWORD *)(this + 4),
                           string)
                       + 20);
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v19, *(_DWORD *)v23, string);
        LOBYTE(v28) = 4;
        v10 = (void *)v7(v7, v6, *(_DWORD *)(v9 + 20), v8, &v26);
        v3 = (int)v10;
        LOBYTE(v28) = 2;
        if ( (int)v10 >= 0 )
        {
          if ( v26 )
          {
            v27[0] = 0;
            LOBYTE(v28) = 5;
            v22 = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.System.Internal.Launch.StateRepositorySource",
              0x35u,
              0x34u);
            v11 = v22;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
            v3 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(
                   v11,
                   v27);
            if ( v3 >= 0
              && (v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v27[0] + 28))(
                         *(_DWORD *)(*(_DWORD *)v27[0] + 28),
                         v27[0],
                         v26),
                  v3 >= 0)
              && (v3 = Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IQuerySource>(
                         (_DWORD ***)v27,
                         *(int **)(v23 + 8)),
                  v3 >= 0) )
            {
              v3 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
                (void *)v3,
                v14,
                v16,
                v18);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
          }
          else
          {
            v3 = -2147023741;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
            v10,
            v14,
            v16,
            v18);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
          QueryAssociationBrokerService,
          v14,
          v16,
          v18);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
    }
    else
    {
      v3 = -2147023741;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      v2,
      (unsigned int)v13,
      (const char *)v15,
      (int)v17);
  }
  WindowsDeleteString(string);
  return v3;
}
