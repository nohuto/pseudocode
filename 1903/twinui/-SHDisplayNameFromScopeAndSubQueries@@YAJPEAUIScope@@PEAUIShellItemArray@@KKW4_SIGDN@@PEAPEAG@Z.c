/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18016935C
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x18016814C (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800489A0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180166B38 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801677E0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x180169D94 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x180169EB4 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        IScope *pscope,
        IShellItemArray *psiaSubQueries,
        SCOPE_ITEM_TYPE ppszDisplayName,
        unsigned int a4,
        _SIGDN psiaSubQueries_0,
        wchar_t **cchMax)
{
  void *v8; // rcx
  wchar_t *v9; // rbx
  int appended; // edi
  unsigned __int64 v11; // r13
  _DPA *m_hdpa; // r12
  unsigned int v13; // esi
  int *v14; // r8
  unsigned int i; // esi
  _SIGDN v16; // edx
  int *v17; // r8
  int v18; // esi
  _SIGDN v19; // r14d
  const wchar_t *Ptr; // rax
  const wchar_t *v21; // rdx
  HRESULT v22; // eax
  unsigned int v24; // [rsp+30h] [rbp-61h]
  IObjectCollection *poc; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 cch; // [rsp+50h] [rbp-41h] BYREF
  CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short> > dpaNamesToConcat; // [rsp+58h] [rbp-39h] BYREF
  wchar_t *pszScopeName; // [rsp+60h] [rbp-31h] BYREF
  wchar_t *pszDest; // [rsp+68h] [rbp-29h] BYREF
  wchar_t *cchDest; // [rsp+70h] [rbp-21h] BYREF
  _tagpropertykey v31; // [rsp+78h] [rbp-19h] BYREF
  __int64 v32; // [rsp+98h] [rbp+7h]
  SCOPE_ITEM_TYPE sitType; // [rsp+F8h] [rbp+67h] BYREF
  unsigned int cItems; // [rsp+100h] [rbp+6Fh] BYREF

  cItems = a4;
  sitType = ppszDisplayName;
  v32 = -2LL;
  v9 = (wchar_t *)g_pfn_DPA_Create(5);
  pszScopeName = v9;
  if ( v9 )
  {
    v11 = 260LL;
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, (wchar_t **)&dpaNamesToConcat);
    if ( appended >= 0 )
    {
      psiaSubQueries_0 = SIGDN_NORMALDISPLAY;
      m_hdpa = dpaNamesToConcat.m_hdpa;
      cchDest = (wchar_t *)dpaNamesToConcat.m_hdpa;
      dpaNamesToConcat.m_hdpa = (_DPA *)260;
      if ( psiaSubQueries && (appended = psiaSubQueries->GetCount(psiaSubQueries, &cItems), v13 = 0, cItems) )
      {
        while ( appended >= 0 )
        {
          appended = psiaSubQueries->GetItemAt(psiaSubQueries, v13, (IShellItem **)&poc);
          if ( appended >= 0 )
          {
            appended = ((__int64 (__fastcall *)(IObjectCollection *, _QWORD, unsigned __int64 *))poc->AddObject)(
                         poc,
                         0LL,
                         &cch);
            if ( appended >= 0 )
            {
              appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                           (CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition> > *)&pszScopeName,
                           (ICondition *)cch,
                           v14);
              if ( appended < 0 )
                CoTaskMemFree((LPVOID)cch);
            }
            poc->Release(poc);
          }
          if ( ++v13 >= cItems )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( appended >= 0 )
        {
          if ( pscope )
          {
            appended = pscope->Flatten(pscope, SF_DEFAULT, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&cch);
            if ( appended >= 0 )
            {
              appended = (*(__int64 (__fastcall **)(unsigned __int64, unsigned int *))(*(_QWORD *)cch + 24LL))(
                           cch,
                           &cItems);
              for ( i = 0; appended >= 0; ++i )
              {
                if ( i >= cItems )
                  break;
                appended = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, GUID *, IObjectCollection **))(*(_QWORD *)cch + 32LL))(
                             cch,
                             i,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &poc);
                if ( appended >= 0 )
                {
                  appended = ((__int64 (__fastcall *)(IObjectCollection *, SCOPE_ITEM_TYPE *))poc->GetAt)(poc, &sitType);
                  if ( appended >= 0 && sitType == SI_TYPE_INCLUDE )
                  {
                    memset(&v31, 0, sizeof(v31));
                    appended = _GetScopeItemName((IScopeItem *)poc, v16, &v31, &pszDest);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                                   (CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition> > *)&pszScopeName,
                                   (ICondition *)pszDest,
                                   v17);
                      if ( appended < 0 )
                        CoTaskMemFree(pszDest);
                    }
                  }
                  poc->Release(poc);
                }
              }
              (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)cch + 16LL))(cch);
            }
          }
        }
      }
      v18 = 0;
      v19 = psiaSubQueries_0;
      while ( v18 < *(_DWORD *)v9 )
      {
        Ptr = (const wchar_t *)g_pfn_DPA_GetPtr((_DPA *)v9, v18);
        appended = _AppendNext(Ptr, v21, cchDest, v11, v19, v24, &cchDest, (unsigned __int64 *)&dpaNamesToConcat);
        if ( appended >= 0 )
          v19 = 1;
        ++v18;
        v11 = (unsigned __int64)dpaNamesToConcat.m_hdpa;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v22 = SHStrDupW((LPCWSTR)m_hdpa, cchMax);
        if ( v22 < 0 )
          appended = v22;
      }
      LocalFree(m_hdpa);
    }
    g_pfn_DPA_DestroyCallback((_DPA *)v9, (int (__fastcall *)(void *, void *))DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
