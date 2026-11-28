/*
 * XREFs of ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1803F6B50
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800B6AFC (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1802EF4B8 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1803F6B50 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180159B24 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180159C98 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802412F8 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x180241584 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1803F6B50 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x180483450 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

bool __fastcall CControlPanelAppletList::AppletMatchesQuery(
        struct CControlPanelItem *a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        bool *a4)
{
  bool v6; // di
  wchar_t *v7; // rcx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // rax
  wchar_t *v11; // rax
  const WCHAR *v12; // rsi
  __int64 *p_ppwsz; // rcx
  char v14; // si
  bool v15; // cl
  const unsigned __int16 *v16; // rax
  LPWSTR ppwsz; // [rsp+28h] [rbp-50h] BYREF
  LPCWSTR psz; // [rsp+30h] [rbp-48h] BYREF
  bool v21; // [rsp+38h] [rbp-40h] BYREF
  struct IEnumUnknown *v22; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+48h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-28h] BYREF

  psz = a2;
  *a4 = 0;
  v6 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v23) < 0 )
      return v6;
    if ( v23 == 1 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &v22) >= 0 )
      {
        ppwsz = 0LL;
        while ( !*a4 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
          if ( (int)SHNextObjectFromEnumUnknown(v22, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&ppwsz) < 0 )
            break;
          if ( CControlPanelAppletList::AppletMatchesQuery(a1, psz, (struct ICondition *)ppwsz, &v21) )
          {
            v6 = 1;
            if ( v21 )
              *a4 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      }
      p_ppwsz = (__int64 *)&v22;
    }
    else
    {
      if ( v23 )
      {
        if ( v23 == 3 && IsWordPrefixLeafCondition(a3) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(a3, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v16 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v16 )
            {
              if ( *v16 )
                v6 = CControlPanelAppletList::AppletMatchesQuery(a1, v16, 0LL, a4);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return v6;
      }
      ppwsz = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPWSTR *))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &ppwsz) >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        if ( (int)SHNextObjectFromEnumUnknown(
                    (struct IEnumUnknown *)ppwsz,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&v22) >= 0 )
        {
          v14 = 1;
          do
          {
            v6 = CControlPanelAppletList::AppletMatchesQuery(a1, psz, (struct ICondition *)v22, &v21);
            if ( v21 && v14 )
            {
              v15 = 1;
            }
            else
            {
              v14 = 0;
              v15 = 0;
            }
            *a4 = v15;
            if ( !v6 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
          }
          while ( (int)SHNextObjectFromEnumUnknown(
                         (struct IEnumUnknown *)ppwsz,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)&v22) >= 0 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      }
      p_ppwsz = (__int64 *)&ppwsz;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_ppwsz);
    return v6;
  }
  if ( !*((_BYTE *)a1 + 2088) )
  {
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a1 + 262);
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1 + 520, 0, (char **)a1 + 263);
    *((_BYTE *)a1 + 2088) = 1;
  }
  ppwsz = 0LL;
  if ( SHStrDupW(psz, &ppwsz) >= 0 )
  {
    psz = 0LL;
    v7 = ppwsz;
    v21 = 1;
    while ( 1 )
    {
      v11 = wcstok_s(v7, L" ()", (wchar_t **)&psz);
      v12 = v11;
      if ( !v11 )
        break;
      if ( StrCmpW(v11, L"AND") && StrCmpW(v12, L"OR") )
      {
        v6 = 0;
        v8 = (const WCHAR *)a1;
        if ( *((_QWORD *)a1 + 262) )
          v8 = (const WCHAR *)*((_QWORD *)a1 + 262);
        if ( CPL_StrStrI(v8, v12) )
        {
          v6 = 1;
          if ( v21 )
            *a4 = 1;
        }
        else
        {
          v9 = (const WCHAR *)*((_QWORD *)a1 + 263);
          if ( !v9 )
            v9 = (const WCHAR *)((char *)a1 + 1040);
          v10 = CPL_StrStrI(v9, v12);
          *a4 = 0;
          if ( !v10 )
            break;
          v6 = 1;
          v21 = 0;
        }
      }
      v7 = 0LL;
    }
    CoTaskMemFree(ppwsz);
  }
  return v6;
}
