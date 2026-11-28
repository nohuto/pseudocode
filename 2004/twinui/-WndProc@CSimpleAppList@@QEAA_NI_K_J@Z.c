/*
 * XREFs of ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18027ACE4
 * Callers:
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18027BEC0 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18000A0DC (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180018528 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x18027A3F0 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x18027B1E4 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18027B618 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x18027B81C (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 */

char __fastcall CSimpleAppList::WndProc(CSimpleAppList *this, int a2, void *a3, ITEMIDLIST *a4)
{
  char v4; // di
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  LPITEMIDLIST *v15; // r15
  void *v16; // rcx
  _DWORD *v17; // rax
  struct DirectUI::Element *Descendent; // rdx
  __int64 v19; // r8
  struct DirectUI::Element **v20; // rdx
  DirectUI::Element *Parent; // rbx
  unsigned __int16 v22; // ax
  HANDLE v23; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v24; // r9
  void *v25; // rbx
  _DWORD *Children; // rax
  _DWORD *v27; // r12
  struct DirectUI::Element *v28; // r15
  unsigned __int32 v29; // ebx
  unsigned __int32 v30; // r13d
  _QWORD *v31; // rcx
  struct DirectUI::Element *v32; // rcx
  const WCHAR *v33; // rbx
  const WCHAR *v34; // rax
  int v35; // eax
  bool v36; // dl
  __int64 v37; // rcx
  unsigned int v38; // edx
  __int64 v39; // rcx
  int ScaleFactorForPart; // eax
  void *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  LONG plEvent; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+48h] [rbp-28h] BYREF
  __int64 v46; // [rsp+50h] [rbp-20h] BYREF
  struct DirectUI::Element *v47; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v8 = a2 - 1034;
  if ( !v8 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
           0LL,
           a4,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppvItem) >= 0
      && (*(int (__fastcall **)(_QWORD, void *, __int64, LPVOID *))(**((_QWORD **)this + 29) + 48LL))(
           *((_QWORD *)this + 29),
           ppvItem,
           2LL,
           &pv) >= 0 )
    {
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v39, v38);
      DirectUI::Element::SetWidth((DirectUI::Element *)pv, 344 * ScaleFactorForPart / 100);
      if ( (int)DirectUI::Element::Add(
                  this,
                  (struct DirectUI::Element *)pv,
                  (int (*)(const void *, const void *))CSimpleAppList::_s_SortItemsProc) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)pv, 0);
    }
    ILFree(a4);
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    return v4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    pv = 0LL;
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
           0LL,
           a4,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppvItem) >= 0 )
    {
      v25 = ppvItem;
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v25 + 136LL))(
        v25,
        &PKEY_AppUserModel_ID,
        &pv);
    }
    if ( pv && *(_WORD *)pv )
    {
      pppidl = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &pppidl);
      v27 = Children;
      if ( Children )
      {
        v28 = 0LL;
        v29 = *Children & 0xFFFFFFF;
        v30 = 0;
        plEvent = v29;
        do
        {
          if ( v30 >= v29 )
            break;
          v31 = v27 + 2;
          if ( (*v27 & 0x10000000) != 0 )
            v31 = (_QWORD *)*v31;
          v32 = (struct DirectUI::Element *)v31[v30];
          v47 = v32;
          if ( v32 )
          {
            if ( (*(int (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(*(_QWORD *)v32 + 200LL))(
                   v32,
                   &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
                   &v46) >= 0 )
            {
              v33 = (const WCHAR *)pv;
              v34 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
              v35 = CompareStringOrdinal(v33, -1, v34, -1, 1);
              v29 = plEvent;
              if ( v35 != 2 )
                v28 = v47;
            }
          }
          ++v30;
        }
        while ( !v28 );
        if ( v28 )
        {
          if ( (int)DirectUI::Element::Remove(this, v28) >= 0 && v29 == 1 )
          {
            CSimpleAppList::_SetEmptyListMessage(this, v36);
            v37 = *((_QWORD *)this + 26);
            if ( v37 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 168LL))(v37);
          }
        }
      }
      CValuePtr::Release((DirectUI::Value **)&pppidl);
    }
    ILFree(a4);
    v4 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
    v16 = pv;
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v23 = SHChangeNotification_Lock(a3, (DWORD)a4, &pppidl, &plEvent);
    if ( v23 )
    {
      CSimpleAppList::_OnChange(this, plEvent, (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl, v24);
      SHChangeNotification_Unlock(v23);
    }
    return 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    ppvItem = 0LL;
    v17 = (_DWORD *)DirectUI::Element::GetChildren(this, &ppvItem);
    if ( !v17 || (*v17 & 0xFFFFFFF) == 0 )
      goto LABEL_60;
    v20 = (struct DirectUI::Element **)(v17 + 2);
    if ( (*v17 & 0x10000000) != 0 )
      v20 = (struct DirectUI::Element **)*v20;
    Descendent = *v20;
    if ( !Descendent )
    {
LABEL_60:
      if ( *((_QWORD *)this + 26) )
      {
        CSimpleAppList::_SetEmptyListMessage(this, (bool)Descendent);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 168LL))(*((_QWORD *)this + 26));
      }
      goto LABEL_25;
    }
    if ( (*((_BYTE *)this + 244) & 1) != 0 )
    {
      Parent = DirectUI::Element::GetParent(this);
      if ( !Parent )
      {
LABEL_25:
        v4 = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &LockscreenApplications_LoadPopup_Stop,
            v19,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&v47);
        CValuePtr::Release((DirectUI::Value **)&ppvItem);
        return v4;
      }
      v22 = StrToID(L"LockScreenRemoveApp");
      Descendent = DirectUI::Element::FindDescendent(Parent, v22);
    }
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    goto LABEL_25;
  }
  if ( v11 == 1 )
  {
    if ( (int)CSimpleAppList::_CreatePackageElement(
                this,
                (const unsigned __int16 *)a3,
                (struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4,
                (struct DirectUI::Element **)&pppidl) >= 0 )
    {
      v14 = CLauncherSettings::GetScaleFactorForPart(v13, v12);
      v15 = pppidl;
      DirectUI::Element::SetWidth((DirectUI::Element *)pppidl, 344 * v14 / 100);
      if ( (int)DirectUI::Element::Add(this, (struct DirectUI::Element *)v15) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)v15, 0);
    }
    if ( a4 )
      CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
    v16 = a3;
LABEL_12:
    CoTaskMemFree(v16);
  }
  return v4;
}
