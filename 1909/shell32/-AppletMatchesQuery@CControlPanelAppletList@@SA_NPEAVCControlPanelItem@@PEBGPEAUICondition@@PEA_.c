/*
 * XREFs of ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180466FAC
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E07AC (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180355E48 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180466FAC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019D198 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D320 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x18029C3E4 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x18029C6A4 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180466FAC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x1804F91C8 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

bool __fastcall CControlPanelAppletList::AppletMatchesQuery(
        struct CControlPanelItem *a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        bool *a4)
{
  bool v8; // di
  wchar_t *v9; // rcx
  char v10; // r15
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const unsigned __int16 *v13; // rax
  wchar_t *v14; // rax
  const WCHAR *v15; // rsi
  __int64 *p_Context; // rcx
  char v17; // si
  bool v18; // al
  const unsigned __int16 *v19; // rax
  wchar_t *Context; // [rsp+20h] [rbp-40h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-38h] BYREF
  bool v23[4]; // [rsp+30h] [rbp-30h] BYREF
  int v24; // [rsp+34h] [rbp-2Ch] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0;
  v8 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v24) < 0 )
      return v8;
    if ( v24 == 1 )
    {
      Context = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, wchar_t **))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &Context) >= 0 )
      {
        ppwsz = 0LL;
        while ( !*a4 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)Context,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)&ppwsz) < 0 )
            break;
          if ( CControlPanelAppletList::AppletMatchesQuery(a1, a2, (struct ICondition *)ppwsz, v23) )
          {
            v8 = 1;
            if ( v23[0] )
              *a4 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      }
      p_Context = (__int64 *)&Context;
    }
    else
    {
      if ( v24 )
      {
        if ( v24 == 3 && IsWordPrefixLeafCondition(a3) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(a3, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v19 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v19 )
            {
              if ( *v19 )
                v8 = CControlPanelAppletList::AppletMatchesQuery(a1, v19, 0LL, a4);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return v8;
      }
      ppwsz = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPWSTR *))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &ppwsz) >= 0 )
      {
        Context = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
        if ( (int)SHNextObjectFromEnumUnknown(
                    (struct IEnumUnknown *)ppwsz,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&Context) >= 0 )
        {
          v17 = 1;
          do
          {
            v8 = CControlPanelAppletList::AppletMatchesQuery(a1, a2, (struct ICondition *)Context, v23);
            if ( v23[0] && v17 )
            {
              v18 = 1;
            }
            else
            {
              v17 = 0;
              v18 = 0;
            }
            *a4 = v18;
            if ( !v8 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
          }
          while ( (int)SHNextObjectFromEnumUnknown(
                         (struct IEnumUnknown *)ppwsz,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)&Context) >= 0 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      }
      p_Context = (__int64 *)&ppwsz;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_Context);
    return v8;
  }
  if ( !*((_BYTE *)a1 + 2088) )
  {
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a1 + 262);
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1 + 520, 0, (char **)a1 + 263);
    *((_BYTE *)a1 + 2088) = 1;
  }
  ppwsz = 0LL;
  if ( SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v9 = ppwsz;
    v10 = 1;
    Context = 0LL;
    while ( 1 )
    {
      v14 = wcstok_s(v9, L" ()", &Context);
      v15 = v14;
      if ( !v14 )
        break;
      if ( StrCmpW(v14, L"AND") && StrCmpW(v15, L"OR") )
      {
        v11 = (const WCHAR *)a1;
        if ( *((_QWORD *)a1 + 262) )
          v11 = (const WCHAR *)*((_QWORD *)a1 + 262);
        if ( CPL_StrStrI(v11, v15) )
        {
          v8 = 1;
          if ( v10 )
            *a4 = 1;
        }
        else
        {
          v12 = (const WCHAR *)*((_QWORD *)a1 + 263);
          if ( !v12 )
            v12 = (const WCHAR *)((char *)a1 + 1040);
          v13 = CPL_StrStrI(v12, v15);
          *a4 = 0;
          if ( !v13 )
          {
            v8 = 0;
            break;
          }
          v8 = 1;
          v10 = 0;
        }
      }
      v9 = 0LL;
    }
    CoTaskMemFree(ppwsz);
  }
  return v8;
}
