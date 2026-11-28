/*
 * XREFs of ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1800F22DC
 * Callers:
 *     _lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator() @ 0x1800F15E8 (_lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1800F1FCC (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1800F2204 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800F2228 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1800F27C4 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1800F28F4 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800F3688 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F3848 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800F3C48 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x1803ACEBC (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     DPA_Destroy @ 0x1803BB470 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1803BB4D0 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        LaunchExecuteCommandBase *this,
        const ITEMIDLIST *a2,
        struct IFolderView2 *a3,
        struct AUTOLISTINIT *a4)
{
  unsigned int v7; // esi
  HRESULT v8; // eax
  void *v9; // rbx
  int v10; // eax
  BOOL v11; // ebx
  __int64 v12; // rdx
  int Value; // r15d
  _DWORD *v14; // r14
  PCWSTR *v15; // rbx
  int BoolValueFromHKCUHKLM; // eax
  int ScopeForSearch; // eax
  unsigned int v18; // edx
  int SearchFolderName; // eax
  const struct _GUID *v20; // rdx
  int v21; // eax
  int v22; // r8d
  int v23; // eax
  const struct _ITEMID_CHILD *ID; // rax
  int v25; // eax
  BOOL v26; // eax
  const char *v27; // r9
  enum tagCONDITION_TYPE v28; // ecx
  struct ICondition ***v29; // rbx
  int v30; // eax
  void *v31; // rdx
  int appended; // eax
  unsigned int v33; // r8d
  int v34; // eax
  struct IFilterCondition **pv; // [rsp+30h] [rbp-50h] BYREF
  void *v36; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  int v38[2]; // [rsp+48h] [rbp-38h] BYREF
  HDPA hdpa[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v40; // [rsp+60h] [rbp-20h]
  char v41; // [rsp+70h] [rbp-10h]
  __int64 v42; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  LaunchExecuteCommandBase *v44; // [rsp+B0h] [rbp+30h] BYREF

  v44 = this;
  v42 = -2LL;
  v7 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  *(_QWORD *)v38 = 0LL;
  v9 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v9 + 24LL))(
          v9,
          0LL,
          &BHID_SFObject,
          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          v38);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      163LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  *((_DWORD *)a4 + 8) = 0;
  *((_OWORD *)a4 + 1) = FOLDERTYPEID_DataAccessAPIs;
  v11 = 1;
  if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IFilterCondition ***))v38)(
         *(_QWORD *)v38,
         &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         &pv) >= 0 )
  {
    if ( (*((int (__fastcall **)(struct IFilterCondition **, LaunchExecuteCommandBase **))*pv + 5))(pv, &v44) >= 0 )
      v11 = ((unsigned __int8)v44 & 1) == 0;
    (*((void (__fastcall **)(struct IFilterCondition **))*pv + 2))(pv);
    if ( !v11 )
      *((_DWORD *)a4 + 8) |= 0x20u;
  }
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
  if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
  {
    v14 = &`GetSearchOptionValue'::`2'::s_rgCachedValues;
    v15 = (PCWSTR *)&unk_180441DB8;
    do
    {
      BoolValueFromHKCUHKLM = *(_DWORD *)v15;
      if ( !*((_DWORD *)v15 + 1) )
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*(v15 - 2), *(v15 - 1), BoolValueFromHKCUHKLM);
      *v14 = BoolValueFromHKCUHKLM;
      ++v7;
      v15 += 4;
      ++v14;
    }
    while ( v7 < 6 );
    `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
  }
  ScopeForSearch = GetScopeForSearch(ppv, v12, (unsigned int)(dword_18055BAA4 != 0) + 128, (char *)a4 + 128);
  if ( ScopeForSearch < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      173LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)ScopeForSearch);
    __debugbreak();
  }
  SearchFolderName = GetSearchFolderName(
                       (HINSTANCE)&_ImageBase,
                       v18,
                       *((struct IScope **)a4 + 16),
                       0LL,
                       (unsigned __int16 **)a4 + 1);
  if ( SearchFolderName < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      174LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)SearchFolderName);
    __debugbreak();
  }
  v21 = SHCreateSingleKindList((const unsigned __int16 *)retaddr, v20, (void **)a4 + 15);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      175LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v21);
    __debugbreak();
  }
  if ( a3 )
  {
    v23 = ApplyViewInfoToAUTOLISTINIT(a4, a3, v22);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        179LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v23);
      __debugbreak();
    }
    pv = 0LL;
    LODWORD(v44) = 0;
    hdpa[0] = (HDPA)&pv;
    hdpa[1] = (HDPA)&v44;
    v40 = *(_OWORD *)hdpa;
    v41 = 1;
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
    v25 = SHGetFiltersFromIDList(ID, &pv, (unsigned int *)&v44);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        191LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v25);
      __debugbreak();
    }
    if ( !(_DWORD)v44 )
      goto LABEL_42;
    hdpa[0] = 0LL;
    v26 = -CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(hdpa, (int)v44);
    v27 = !v26 ? (const char *)0x8007000ELL : 0LL;
    v28 = (int)retaddr;
    if ( !v26 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        199LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v27);
      __debugbreak();
    }
    v29 = 0LL;
    if ( (_DWORD)v44 )
    {
      while ( 1 )
      {
        v36 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        v30 = (*(__int64 (__fastcall **)(struct IFilterCondition *, void **))(*(_QWORD *)pv[(unsigned int)v29] + 88LL))(
                pv[(unsigned int)v29],
                &v36);
        if ( v30 < 0 )
          break;
        v31 = v36;
        v36 = 0LL;
        appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(hdpa, v31);
        if ( appended < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            205LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)appended);
          __debugbreak();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        v29 = (struct ICondition ***)(unsigned int)((_DWORD)v29 + 1);
        if ( (unsigned int)v29 >= (unsigned int)v44 )
          goto LABEL_34;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        204LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v30);
    }
    else
    {
LABEL_34:
      v29 = (struct ICondition ***)hdpa[0];
      if ( hdpa[0] )
      {
        v33 = *(_DWORD *)hdpa[0];
LABEL_39:
        v34 = SHCombineMultipleConditions(v28, v29[1], v33, (const struct _GUID *)v27, (void **)a4 + 18);
        if ( v34 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            209LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)v34);
        g_pfn_DPA_DestroyCallback((HDPA)v29, DPA_ReleaseCB<IFilterCondition>, 0LL);
        hdpa[0] = 0LL;
        DPA_Destroy(0LL);
        hdpa[0] = 0LL;
LABEL_42:
        v41 = 0;
        FreeFilterArray(pv, (unsigned int)v44);
        goto LABEL_43;
      }
    }
    v33 = 0;
    goto LABEL_39;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
