/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801C9968
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801C3690 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802211D0 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B3EF4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801BF0E8 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1801CA100 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1801CF81C (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1801D4728 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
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
  struct IUnknown *v16; // rdx
  unsigned int v17; // esi
  enum _SIGDN v18; // edx
  int v19; // r14d
  int i; // esi
  int v21; // eax
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v23; // rdx
  int v24; // eax
  HRESULT v25; // eax
  unsigned int v27; // [rsp+28h] [rbp-81h]
  HDPA hdpa; // [rsp+40h] [rbp-69h] BYREF
  LPCWSTR psz; // [rsp+48h] [rbp-61h] BYREF
  int v30; // [rsp+50h] [rbp-59h]
  unsigned __int16 *v31; // [rsp+58h] [rbp-51h] BYREF
  LPWSTR *ppwsz; // [rsp+60h] [rbp-49h]
  struct _tagpropertykey v33; // [rsp+70h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-19h] BYREF
  struct IScopeItem *v35; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v36; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v37; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int v38; // [rsp+ACh] [rbp+3h] BYREF

  hdpa = 0LL;
  ppwsz = a6;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v9 = hdpa;
    appended = -2147024882;
    goto LABEL_47;
  }
  v11 = 260LL;
  v12 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, &psz);
  v13 = hdpa;
  appended = v12;
  if ( v12 >= 0 )
  {
    v14 = (WCHAR *)psz;
    v30 = 0;
    v31 = (unsigned __int16 *)psz;
    psz = (LPCWSTR)260;
    if ( a2
      && (v15 = 0,
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v38),
          v38) )
    {
      while ( appended >= 0 )
      {
        appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                     a2,
                     v15,
                     &v35);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v35 + 40LL))(
                       v35,
                       2147844096LL,
                       &pv);
          if ( appended >= 0 )
          {
            v37 = 4;
            if ( (int)SHMapUrlToZone((const unsigned __int16 *)pv, v16, 1u, &v37) >= 0 && !v37 )
            {
              CoTaskMemFree(pv);
              appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v35 + 40LL))(
                           v35,
                           0LL,
                           &pv);
            }
            if ( appended >= 0 )
            {
              appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(&hdpa, pv, 0LL);
              if ( appended < 0 )
                CoTaskMemFree(pv);
            }
          }
          (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v35 + 16LL))(v35);
        }
        if ( ++v15 >= v38 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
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
            v17 = 0;
            for ( appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v38);
                  appended >= 0;
                  ++v17 )
            {
              if ( v17 >= v38 )
                break;
              appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                           pv,
                           v17,
                           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                           &v35);
              if ( appended >= 0 )
              {
                appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v35 + 32LL))(
                             v35,
                             &v37);
                if ( appended >= 0 && v37 == 1 )
                {
                  memset(&v33, 0, sizeof(v33));
                  appended = _GetScopeItemName(v35, v18, &v33, &v36);
                  if ( appended >= 0 )
                  {
                    appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                                 &hdpa,
                                 v36,
                                 0LL);
                    if ( appended < 0 )
                      CoTaskMemFree(v36);
                  }
                }
                (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v35 + 16LL))(v35);
              }
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
        }
      }
    }
    v19 = v30;
    for ( i = 0; ; ++i )
    {
      v21 = v13 ? *(_DWORD *)v13 : 0;
      if ( i >= v21 )
        break;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v13, i);
      v24 = _AppendNext(Ptr, v23, v31, v11, v19, v27, &v31, (unsigned __int64 *)&psz);
      v11 = (unsigned __int64)psz;
      appended = v24;
      if ( v24 >= 0 )
        v19 = 1;
    }
    if ( appended == -2147024774 )
      appended = 1;
    if ( appended >= 0 )
    {
      v25 = SHStrDupW(v14, ppwsz);
      if ( v25 < 0 )
        appended = v25;
    }
    LocalFree(v14);
  }
  if ( v13 )
  {
    g_pfn_DPA_DestroyCallback(v13, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    v9 = 0LL;
LABEL_47:
    if ( v9 )
    {
      g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)appended;
}
