/*
 * XREFs of ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180166808
 * Callers:
 *     _lambda_6792f450504df57ffc31c42c7c6e83f0_::operator() @ 0x1800BC590 (_lambda_6792f450504df57ffc31c42c7c6e83f0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801664A0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x18016670C (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18016673C (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x180166CD0 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180166E0C (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x180166F28 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180167DCC (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180167F9C (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801683C4 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180419080 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     DPA_Destroy @ 0x180425AA0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180425B00 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        LaunchExecuteCommandBase *this,
        const ITEMIDLIST *a2,
        struct IFolderView2 *a3,
        struct AUTOLISTINIT *a4)
{
  HRESULT v7; // eax
  void *v8; // rbx
  int v9; // eax
  BOOL v10; // ebx
  unsigned int v11; // ecx
  int SearchOptionValue; // eax
  __int64 v13; // rdx
  int ScopeForSearch; // eax
  unsigned int v15; // edx
  int SearchFolderName; // eax
  const struct _GUID *v17; // rdx
  int v18; // eax
  int v19; // r8d
  int v20; // eax
  const struct _ITEMID_CHILD *ID; // rax
  int v22; // eax
  BOOL v23; // eax
  const char *v24; // r9
  enum tagCONDITION_TYPE v25; // ecx
  struct ICondition ***v26; // rbx
  int v27; // eax
  void *v28; // rdx
  int appended; // eax
  unsigned int v30; // r8d
  int v31; // eax
  struct IFilterCondition **pv; // [rsp+30h] [rbp-50h] BYREF
  void *v33; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  int v35[2]; // [rsp+48h] [rbp-38h] BYREF
  HDPA hdpa[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v37; // [rsp+60h] [rbp-20h]
  char v38; // [rsp+70h] [rbp-10h]
  __int64 v39; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  LaunchExecuteCommandBase *v41; // [rsp+A0h] [rbp+20h] BYREF

  v41 = this;
  v39 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  *(_QWORD *)v35 = 0LL;
  v8 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
  v9 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v8 + 24LL))(
         v8,
         0LL,
         &BHID_SFObject,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         v35);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  *((_DWORD *)a4 + 8) = 0;
  *((_OWORD *)a4 + 1) = FOLDERTYPEID_DataAccessAPIs;
  v10 = 1;
  if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IFilterCondition ***))v35)(
         *(_QWORD *)v35,
         &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         &pv) >= 0 )
  {
    if ( (*((int (__fastcall **)(struct IFilterCondition **, LaunchExecuteCommandBase **))*pv + 5))(pv, &v41) >= 0 )
      v10 = ((unsigned __int8)v41 & 1) == 0;
    (*((void (__fastcall **)(struct IFilterCondition **))*pv + 2))(pv);
    if ( !v10 )
      *((_DWORD *)a4 + 8) |= 0x20u;
  }
  SearchOptionValue = GetSearchOptionValue(v11);
  ScopeForSearch = GetScopeForSearch(ppv, v13, (unsigned int)(SearchOptionValue != 0) + 128, (char *)a4 + 128);
  if ( ScopeForSearch < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)ScopeForSearch);
    __debugbreak();
  }
  SearchFolderName = GetSearchFolderName(
                       (HINSTANCE)&_ImageBase,
                       v15,
                       *((struct IScope **)a4 + 16),
                       0LL,
                       (unsigned __int16 **)a4 + 1);
  if ( SearchFolderName < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)SearchFolderName);
    __debugbreak();
  }
  v18 = SHCreateSingleKindList((const unsigned __int16 *)retaddr, v17, (void **)a4 + 15);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v18);
    __debugbreak();
  }
  if ( a3 )
  {
    v20 = ApplyViewInfoToAUTOLISTINIT(a4, a3, v19);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v20);
      __debugbreak();
    }
    pv = 0LL;
    LODWORD(v41) = 0;
    hdpa[0] = (HDPA)&pv;
    hdpa[1] = (HDPA)&v41;
    v37 = *(_OWORD *)hdpa;
    v38 = 1;
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
    v22 = SHGetFiltersFromIDList(ID, &pv, (unsigned int *)&v41);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC1,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v22);
      __debugbreak();
    }
    if ( !(_DWORD)v41 )
      goto LABEL_36;
    hdpa[0] = 0LL;
    v23 = -CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(hdpa, (int)v41);
    v24 = !v23 ? (const char *)0x8007000ELL : 0LL;
    v25 = (int)retaddr;
    if ( !v23 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC9,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v24);
      __debugbreak();
    }
    v26 = 0LL;
    if ( (_DWORD)v41 )
    {
      while ( 1 )
      {
        v33 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        v27 = (*(__int64 (__fastcall **)(struct IFilterCondition *, void **))(*(_QWORD *)pv[(unsigned int)v26] + 88LL))(
                pv[(unsigned int)v26],
                &v33);
        if ( v27 < 0 )
          break;
        v28 = v33;
        v33 = 0LL;
        appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(hdpa, v28);
        if ( appended < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xCF,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)appended);
          __debugbreak();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        v26 = (struct ICondition ***)(unsigned int)((_DWORD)v26 + 1);
        if ( (unsigned int)v26 >= (unsigned int)v41 )
          goto LABEL_28;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v27);
    }
    else
    {
LABEL_28:
      v26 = (struct ICondition ***)hdpa[0];
      if ( hdpa[0] )
      {
        v30 = *(_DWORD *)hdpa[0];
LABEL_33:
        v31 = SHCombineMultipleConditions(v25, v26[1], v30, (const struct _GUID *)v24, (void **)a4 + 18);
        if ( v31 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xD3,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)v31);
        g_pfn_DPA_DestroyCallback((HDPA)v26, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
        hdpa[0] = 0LL;
        DPA_Destroy(0LL);
        hdpa[0] = 0LL;
LABEL_36:
        v38 = 0;
        FreeFilterArray(pv, (unsigned int)v41);
        goto LABEL_37;
      }
    }
    v30 = 0;
    goto LABEL_33;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
