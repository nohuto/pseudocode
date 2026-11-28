/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801EED78
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801E85A4 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x18024BF20 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18004CE98 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801E3E20 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1801F4E28 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1801FA094 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        enum _SIGDN a5,
        unsigned __int16 **a6)
{
  __int64 v8; // rcx
  int appended; // edi
  HDPA v10; // rbx
  unsigned __int64 v11; // r13
  WCHAR *v12; // r12
  unsigned int v13; // esi
  unsigned int i; // esi
  enum _SIGDN v15; // edx
  int v16; // esi
  int v17; // r14d
  int v18; // eax
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v20; // rdx
  HRESULT v21; // eax
  unsigned int v23; // [rsp+28h] [rbp-81h]
  HDPA hdpa; // [rsp+40h] [rbp-69h] BYREF
  LPCWSTR psz; // [rsp+48h] [rbp-61h] BYREF
  int v26; // [rsp+50h] [rbp-59h]
  unsigned __int16 *v27; // [rsp+58h] [rbp-51h] BYREF
  LPWSTR *ppwsz; // [rsp+60h] [rbp-49h]
  struct _tagpropertykey v29; // [rsp+70h] [rbp-39h] BYREF
  struct IScopeItem *v30; // [rsp+90h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v32; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp-1h] BYREF
  int v34; // [rsp+ACh] [rbp+3h] BYREF

  ppwsz = a6;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v11 = 260LL;
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, &psz);
    v10 = hdpa;
    if ( appended >= 0 )
    {
      v26 = 0;
      v12 = (WCHAR *)psz;
      v27 = (unsigned __int16 *)psz;
      psz = (LPCWSTR)260;
      if ( a2
        && (appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                         a2,
                         &v33),
            v13 = 0,
            v33) )
      {
        while ( appended >= 0 )
        {
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                       a2,
                       v13,
                       &v30);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v30 + 40LL))(
                         v30,
                         0LL,
                         &pv);
            if ( appended >= 0 )
            {
              appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(&hdpa, pv, 0LL);
              if ( appended < 0 )
                CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v30 + 16LL))(v30);
          }
          if ( ++v13 >= v33 )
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
              appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v33);
              for ( i = 0; appended >= 0; ++i )
              {
                if ( i >= v33 )
                  break;
                appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                             pv,
                             i,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v30);
                if ( appended >= 0 )
                {
                  appended = (*(__int64 (__fastcall **)(struct IScopeItem *, int *))(*(_QWORD *)v30 + 32LL))(v30, &v34);
                  if ( appended >= 0 && v34 == 1 )
                  {
                    memset(&v29, 0, sizeof(v29));
                    appended = _GetScopeItemName(v30, v15, &v29, &v32);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                                   &hdpa,
                                   v32,
                                   0LL);
                      if ( appended < 0 )
                        CoTaskMemFree(v32);
                    }
                  }
                  (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v30 + 16LL))(v30);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v16 = 0;
      v17 = v26;
      while ( 1 )
      {
        v18 = v10 ? *(_DWORD *)v10 : 0;
        if ( v16 >= v18 )
          break;
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v10, v16);
        appended = _AppendNext(Ptr, v20, v27, v11, v17, v23, &v27, (unsigned __int64 *)&psz);
        if ( appended >= 0 )
          v17 = 1;
        ++v16;
        v11 = (unsigned __int64)psz;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v21 = SHStrDupW(v12, ppwsz);
        if ( v21 < 0 )
          appended = v21;
      }
      LocalFree(v12);
    }
    if ( v10 )
    {
      g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      v10 = 0LL;
    }
  }
  else
  {
    appended = -2147024882;
    v10 = hdpa;
  }
  if ( v10 )
  {
    g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
