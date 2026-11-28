/*
 * XREFs of ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18041AE48
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800E1978 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18041AE48 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019E4A8 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E630 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x1801ED8A0 (-GetSystemNormalization@@YAKXZ.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x18029CC84 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x18029CF44 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18041AE48 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x1804F9768 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

bool __fastcall CControlPanelTasks::_SearchTask(
        struct CONTROLPANELTASK *a1,
        struct TASKWITHOVERRIDE *a2,
        struct ICondition *a3,
        const unsigned __int16 *a4,
        enum TASKMATCH *a5)
{
  struct CONTROLPANELTASK *v8; // rsi
  const unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // r9
  wchar_t *v11; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx
  wchar_t *v15; // rax
  const WCHAR *v16; // r14
  int v17; // ebx
  LCID ThreadLocale; // eax
  char v19; // bl
  __int64 *p_pv; // rcx
  const unsigned __int16 *v21; // rax
  LPCWSTR lpStringValue; // [rsp+20h] [rbp-51h]
  wchar_t *Context; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  int v26; // [rsp+50h] [rbp-21h] BYREF
  int v27; // [rsp+54h] [rbp-1Dh] BYREF
  PROPVARIANT propvarIn; // [rsp+58h] [rbp-19h] BYREF

  v8 = a1;
  *(_DWORD *)a5 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v27) < 0 )
      return *(_DWORD *)a5 != 0;
    v19 = 1;
    if ( v27 == 1 )
    {
      pv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPVOID *))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &pv) >= 0 )
      {
        Context = 0LL;
        while ( *(int *)a5 < 8 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)pv,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)&Context) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask(v8, a2, (struct ICondition *)Context, a4, (enum TASKMATCH *)&v26)
            && *(_DWORD *)a5 < v26 )
          {
            *(_DWORD *)a5 = v26;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      }
      p_pv = (__int64 *)&pv;
    }
    else
    {
      if ( v27 )
      {
        if ( v27 == 3 && IsWordPrefixLeafCondition(a3) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(a3, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v21 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v21 )
            {
              if ( *v21 )
                CControlPanelTasks::_SearchTask(v8, a2, 0LL, v21, a5);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return *(_DWORD *)a5 != 0;
      }
      Context = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, wchar_t **))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &Context) >= 0 )
      {
        pv = 0LL;
        while ( *(_DWORD *)a5 || v19 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)Context,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      &pv) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask(v8, a2, (struct ICondition *)pv, a4, (enum TASKMATCH *)&v26) )
          {
            if ( v19 || v26 < *(_DWORD *)a5 )
              *(_DWORD *)a5 = v26;
          }
          else
          {
            *(_DWORD *)a5 = 0;
          }
          v19 = 0;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      }
      p_pv = (__int64 *)&Context;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_pv);
    return *(_DWORD *)a5 != 0;
  }
  if ( !*((_BYTE *)a1 + 72) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    if ( v9 )
      CPL_MakeSearchTextTokens(v9, 0, (char **)v8 + 10);
    a1 = (struct CONTROLPANELTASK *)*((_QWORD *)v8 + 5);
    if ( a1 )
      CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)v8 + 11);
    *((_BYTE *)v8 + 72) = 1;
  }
  if ( !*((_BYTE *)a2 + 24) )
  {
    a1 = (struct CONTROLPANELTASK *)*((_QWORD *)a2 + 2);
    if ( a1 )
      CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a2 + 4);
    *((_BYTE *)a2 + 24) = 1;
  }
  pv = 0LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a4, v10, (__int64)lpStringValue, (char **)&pv) >= 0 )
  {
    v11 = (wchar_t *)pv;
    Context = 0LL;
    while ( 1 )
    {
      v15 = wcstok_s(v11, asc_180619D38, &Context);
      v16 = v15;
      if ( !v15 )
        break;
      if ( StrCmpW(v15, L"AND") && StrCmpW(v16, L"OR") )
      {
        v12 = (const WCHAR *)*((_QWORD *)v8 + 10);
        if ( !v12 )
          v12 = (const WCHAR *)*((_QWORD *)v8 + 4);
        if ( CPL_StrStrI(v12, v16) )
          goto LABEL_30;
        v13 = (const WCHAR *)*((_QWORD *)a2 + 2);
        if ( !v13 )
          goto LABEL_25;
        if ( *((_QWORD *)a2 + 4) )
          v13 = (const WCHAR *)*((_QWORD *)a2 + 4);
        if ( CPL_StrStrI(v13, v16) )
        {
LABEL_30:
          *(_DWORD *)a5 |= 4u;
        }
        else
        {
LABEL_25:
          v14 = (const WCHAR *)*((_QWORD *)v8 + 5);
          if ( !v14 )
            goto LABEL_34;
          if ( *((_QWORD *)v8 + 11) )
            v14 = (const WCHAR *)*((_QWORD *)v8 + 11);
          if ( !CPL_StrStrI(v14, v16) )
          {
LABEL_34:
            *(_DWORD *)a5 = 0;
            break;
          }
          *(_DWORD *)a5 |= 1u;
        }
      }
      v11 = 0LL;
    }
    CoTaskMemFree(pv);
  }
  if ( (*(_BYTE *)a5 & 5) == 5 )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( *(_DWORD *)a5 == 4 )
  {
    v17 = GetSystemNormalization() & 2;
    ThreadLocale = GetThreadLocale();
    if ( !FindNLSString(ThreadLocale, v17 == 0 ? 135462945 : 135462913, *((LPCWSTR *)v8 + 4), -1, a4, -1, 0LL) )
      *(_DWORD *)a5 = 8;
  }
  return *(_DWORD *)a5 != 0;
}
