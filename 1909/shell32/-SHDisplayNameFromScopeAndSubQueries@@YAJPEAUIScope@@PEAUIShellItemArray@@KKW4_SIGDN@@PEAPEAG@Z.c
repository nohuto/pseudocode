/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801CC5A8
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801C5EF0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x180225600 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18008E350 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801C1860 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1801D2BB4 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1801D7AFC (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        enum _SIGDN a5,
        unsigned __int16 **a6)
{
  __int64 v8; // rcx
  struct _DPA *v9; // rcx
  int appended; // edi
  unsigned __int64 v11; // r13
  int v12; // eax
  HDPA v13; // rbx
  WCHAR *v14; // r12
  unsigned int v15; // esi
  unsigned int v16; // esi
  enum _SIGDN v17; // edx
  int v18; // r14d
  int i; // esi
  int v20; // eax
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v22; // rdx
  int v23; // eax
  HRESULT v24; // eax
  unsigned int v26; // [rsp+28h] [rbp-81h]
  HDPA hdpa; // [rsp+40h] [rbp-69h] BYREF
  LPCWSTR psz; // [rsp+48h] [rbp-61h] BYREF
  int v29; // [rsp+50h] [rbp-59h]
  unsigned __int16 *v30; // [rsp+58h] [rbp-51h] BYREF
  LPWSTR *ppwsz; // [rsp+60h] [rbp-49h]
  struct _tagpropertykey v32; // [rsp+70h] [rbp-39h] BYREF
  struct IScopeItem *v33; // [rsp+90h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v35; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v36; // [rsp+A8h] [rbp-1h] BYREF
  int v37; // [rsp+ACh] [rbp+3h] BYREF

  hdpa = 0LL;
  ppwsz = a6;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v9 = hdpa;
    appended = -2147024882;
    goto LABEL_43;
  }
  v11 = 260LL;
  v12 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, &psz);
  v13 = hdpa;
  appended = v12;
  if ( v12 >= 0 )
  {
    v14 = (WCHAR *)psz;
    v29 = 0;
    v30 = (unsigned __int16 *)psz;
    psz = (LPCWSTR)260;
    if ( a2
      && (v15 = 0,
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v36),
          v36) )
    {
      while ( appended >= 0 )
      {
        appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                     a2,
                     v15,
                     &v33);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v33 + 40LL))(
                       v33,
                       0LL,
                       &pv);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(&hdpa, pv, 0LL);
            if ( appended < 0 )
              CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v33 + 16LL))(v33);
        }
        if ( ++v15 >= v36 )
          goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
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
            v16 = 0;
            for ( appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v36);
                  appended >= 0;
                  ++v16 )
            {
              if ( v16 >= v36 )
                break;
              appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                           pv,
                           v16,
                           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                           &v33);
              if ( appended >= 0 )
              {
                appended = (*(__int64 (__fastcall **)(struct IScopeItem *, int *))(*(_QWORD *)v33 + 32LL))(v33, &v37);
                if ( appended >= 0 && v37 == 1 )
                {
                  memset(&v32, 0, sizeof(v32));
                  appended = _GetScopeItemName(v33, v17, &v32, &v35);
                  if ( appended >= 0 )
                  {
                    appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                                 &hdpa,
                                 v35,
                                 0LL);
                    if ( appended < 0 )
                      CoTaskMemFree(v35);
                  }
                }
                (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v33 + 16LL))(v33);
              }
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
        }
      }
    }
    v18 = v29;
    for ( i = 0; ; ++i )
    {
      v20 = v13 ? *(_DWORD *)v13 : 0;
      if ( i >= v20 )
        break;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v13, i);
      v23 = _AppendNext(Ptr, v22, v30, v11, v18, v26, &v30, (unsigned __int64 *)&psz);
      v11 = (unsigned __int64)psz;
      appended = v23;
      if ( v23 >= 0 )
        v18 = 1;
    }
    if ( appended == -2147024774 )
      appended = 1;
    if ( appended >= 0 )
    {
      v24 = SHStrDupW(v14, ppwsz);
      if ( v24 < 0 )
        appended = v24;
    }
    LocalFree(v14);
  }
  if ( v13 )
  {
    g_pfn_DPA_DestroyCallback(v13, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    v9 = 0LL;
LABEL_43:
    if ( v9 )
    {
      g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)appended;
}
