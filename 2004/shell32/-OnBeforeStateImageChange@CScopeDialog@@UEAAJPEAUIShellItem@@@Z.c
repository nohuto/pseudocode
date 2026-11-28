/*
 * XREFs of ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180204070
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1802044A0 (-OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z @ 0x180204A60 (-OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180207CB0 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x18020812C (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FAF04 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1801E86C0 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1801EA4D4 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180203FD8 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180205288 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x1802075A8 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180207EF4 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x180208724 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x180208824 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 */

__int64 __fastcall CScopeDialog::OnBeforeStateImageChange(CScopeDialog *this, struct IShellItem *a2)
{
  int appended; // ebx
  __int64 v5; // r12
  struct ICompositionProcessor *v6; // rdx
  BOOL v7; // r15d
  __int64 v8; // rcx
  enum PKA_FLAGS v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v14[2]; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF

  appended = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
               *((_QWORD *)this + 7),
               a2,
               &v18);
  if ( appended >= 0 && v18 > 0 )
  {
    v5 = dword_180627920[v18 - 1 + (unsigned __int64)(*((_DWORD *)this + 20) & 4)];
    if ( v18 != (_DWORD)v5 )
    {
      appended = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
      if ( appended >= 0 )
      {
        v7 = GetSearchOptionValue(3u) != 0;
        v17 = 0;
        switch ( (_DWORD)v5 )
        {
          case 1:
            v11 = CScopeDialog::_RemoveItemFromDataObjectsAndBasket((CScopeDialog *)((char *)this - 8), a2, &v17);
            break;
          case 2:
            if ( (int)IsAutoList(a2, v6, v14) < 0
              || !v14[0]
              || (unsigned int)IsLibrary(a2)
              || (*((_BYTE *)this + 80) & 2) != 0 )
            {
              appended = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                           ppv,
                           a2,
                           1LL,
                           2LL,
                           v7,
                           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                           v14);
              if ( appended >= 0 )
              {
                v12 = *((_QWORD *)this + 16);
                if ( v12 )
                  appended = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                               v12,
                               (char *)this - 8,
                               *(_QWORD *)v14);
                if ( appended >= 0 )
                {
                  appended = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
                  if ( appended >= 0 )
                    appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 18) + 96LL))(
                                 *((_QWORD *)this + 18),
                                 *(_QWORD *)v14,
                                 0LL,
                                 &v17);
                }
                goto LABEL_36;
              }
              goto LABEL_43;
            }
            appended = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
            if ( appended < 0 )
              goto LABEL_43;
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (HDPA *)this + 19,
                         ppidl);
            if ( appended < 0 )
            {
              CoTaskMemFree(ppidl);
              goto LABEL_39;
            }
            v11 = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
            break;
          case 3:
            appended = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                         ppv,
                         a2,
                         1LL,
                         2LL,
                         v7,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         v14);
            if ( appended >= 0 )
            {
              v10 = *((_QWORD *)this + 16);
              if ( v10 )
                appended = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v10 + 24LL))(
                             v10,
                             (char *)this - 8,
                             *(_QWORD *)v14);
              if ( appended < 0 )
                goto LABEL_36;
              appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPITEMIDLIST *, int *))(**((_QWORD **)this + 18)
                                                                                          + 104LL))(
                           *((_QWORD *)this + 18),
                           *(_QWORD *)v14,
                           &ppidl,
                           &v17);
              if ( appended )
                goto LABEL_36;
              v9 = PKA_DELETE;
              goto LABEL_21;
            }
LABEL_43:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            return (unsigned int)appended;
          case 4:
            appended = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                         ppv,
                         a2,
                         2LL,
                         2LL,
                         v7,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         v14);
            if ( appended >= 0 )
            {
              v8 = *((_QWORD *)this + 16);
              if ( v8 )
                appended = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v8 + 24LL))(
                             v8,
                             (char *)this - 8,
                             *(_QWORD *)v14);
              if ( appended < 0 )
                goto LABEL_36;
              appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPITEMIDLIST *, int *))(**((_QWORD **)this + 18)
                                                                                          + 96LL))(
                           *((_QWORD *)this + 18),
                           *(_QWORD *)v14,
                           &ppidl,
                           &v17);
              if ( appended )
                goto LABEL_36;
              v9 = PKA_APPEND;
LABEL_21:
              appended = CScopeDialog::_ModifyExclusion(
                           (CScopeDialog *)((char *)this - 8),
                           v9,
                           a2,
                           (struct IScopeItem *)ppidl);
              (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
LABEL_36:
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
              goto LABEL_39;
            }
            goto LABEL_43;
          default:
LABEL_39:
            if ( appended >= 0 )
            {
              appended = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                           *((_QWORD *)this + 7),
                           a2,
                           (unsigned int)v5);
              if ( appended >= 0 )
              {
                appended = CScopeDialog::_UpdateChildren(
                             (CScopeDialog *)((char *)this - 8),
                             a2,
                             *(_DWORD *)&GUID_801cc45e_43ce_4774_b22d_f557f090d81c.Data4[4 * v5 + 4]);
                if ( appended >= 0 )
                  appended = CScopeDialog::_UpdateScopeEnumAndBasket((CScopeDialog *)((char *)this - 8), v17);
              }
            }
            goto LABEL_43;
        }
        appended = v11;
        goto LABEL_39;
      }
    }
  }
  return (unsigned int)appended;
}
