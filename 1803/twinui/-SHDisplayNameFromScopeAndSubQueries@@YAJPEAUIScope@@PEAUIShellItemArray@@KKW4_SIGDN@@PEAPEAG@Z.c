/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1800F390C
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1800F28F4 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1460 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1800F1FCC (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1800F422C (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1800F433C (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     DPA_Create @ 0x1803BB330 (DPA_Create.c)
 *     DPA_Destroy @ 0x1803BB470 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1803BB4D0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1803BB4F0 (DPA_GetPtr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        int a3,
        unsigned int a4,
        enum _SIGDN a5,
        LPWSTR *ppwsz)
{
  void *v8; // rcx
  struct _DPA *v9; // rbx
  signed int appended; // edi
  unsigned __int64 v11; // r13
  WCHAR *v12; // r12
  unsigned int v13; // esi
  unsigned int i; // esi
  enum _SIGDN v15; // edx
  int v16; // esi
  enum _SIGDN v17; // r14d
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v19; // rdx
  HRESULT v20; // eax
  unsigned int v22; // [rsp+30h] [rbp-61h]
  struct IScopeItem *v23; // [rsp+48h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-41h] BYREF
  LPCWSTR psz; // [rsp+58h] [rbp-39h] BYREF
  HDPA v26; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v28; // [rsp+70h] [rbp-21h] BYREF
  struct _tagpropertykey v29; // [rsp+78h] [rbp-19h] BYREF
  __int64 v30; // [rsp+98h] [rbp+7h]
  int v31; // [rsp+F8h] [rbp+67h] BYREF
  unsigned int v32; // [rsp+100h] [rbp+6Fh] BYREF

  v32 = a4;
  v31 = a3;
  v30 = -2LL;
  v9 = g_pfn_DPA_Create(5);
  v26 = v9;
  appended = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v11 = 260LL;
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, (void **)&psz);
    if ( appended >= 0 )
    {
      a5 = SIGDN_NORMALDISPLAY;
      v12 = (WCHAR *)psz;
      v28 = (unsigned __int16 *)psz;
      psz = (LPCWSTR)260;
      if ( a2
        && (appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                         a2,
                         &v32),
            v13 = 0,
            v32) )
      {
        while ( appended >= 0 )
        {
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                       a2,
                       v13,
                       &v23);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v23 + 40LL))(
                         v23,
                         0LL,
                         &pv);
            if ( appended >= 0 )
            {
              appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&v26, pv);
              if ( appended < 0 )
                CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v23 + 16LL))(v23);
          }
          if ( ++v13 >= v32 )
            goto LABEL_12;
        }
      }
      else
      {
LABEL_12:
        if ( appended >= 0 )
        {
          if ( a1 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                         a1,
                         0LL,
                         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                         &pv);
            if ( appended >= 0 )
            {
              appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v32);
              for ( i = 0; appended >= 0; ++i )
              {
                if ( i >= v32 )
                  break;
                appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                             pv,
                             i,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v23);
                if ( appended >= 0 )
                {
                  appended = (*(__int64 (__fastcall **)(struct IScopeItem *, int *))(*(_QWORD *)v23 + 32LL))(v23, &v31);
                  if ( appended >= 0 && v31 == 1 )
                  {
                    memset(&v29, 0, sizeof(v29));
                    appended = _GetScopeItemName(v23, v15, &v29, &v27);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&v26, v27);
                      if ( appended < 0 )
                        CoTaskMemFree(v27);
                    }
                  }
                  (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v23 + 16LL))(v23);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v16 = 0;
      v17 = a5;
      while ( v16 < *(_DWORD *)v9 )
      {
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v9, v16);
        appended = _AppendNext(Ptr, v19, v28, v11, v17, v22, &v28, (unsigned __int64 *)&psz);
        if ( appended >= 0 )
          v17 = 1;
        ++v16;
        v11 = (unsigned __int64)psz;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v20 = SHStrDupW(v12, ppwsz);
        if ( v20 < 0 )
          appended = v20;
      }
      LocalFree(v12);
    }
    g_pfn_DPA_DestroyCallback(v9, DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
  }
  return (unsigned int)appended;
}
