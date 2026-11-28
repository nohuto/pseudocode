/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180055E00
 * Callers:
 *     SHCreateIconImageList @ 0x180053C80 (SHCreateIconImageList.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800DDF74 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802661D4 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180053CAC (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180054154 (-_IsSHILInited@@YAHXZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005893C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FileIconInit @ 0x1800A2450 (FileIconInit.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180263B18 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x180263FEC (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802640B0 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

__int64 __fastcall CreatePerfectIconList(int a1, int a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // ebx
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  void *v18; // rbx
  int v19; // eax
  struct IImageList *v20; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v22; // ebx
  unsigned int v23; // esi
  int ImageList; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  const struct _GUID *v30; // rcx
  int v31; // eax
  __int64 v32; // rdx
  int *v33; // [rsp+28h] [rbp-49h]
  struct IImageList *v34; // [rsp+58h] [rbp-19h] BYREF
  struct IImageList *v35; // [rsp+60h] [rbp-11h] BYREF
  void *v36; // [rsp+68h] [rbp-9h] BYREF
  void *v37; // [rsp+70h] [rbp-1h] BYREF
  int v38; // [rsp+78h] [rbp+7h] BYREF
  int v39; // [rsp+7Ch] [rbp+Bh] BYREF
  unsigned int v40; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v41[4]; // [rsp+84h] [rbp+13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]

  v36 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  v36 = 0LL;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1LL);
    if ( !(unsigned int)_IsSHILInited() )
    {
      v11 = -2147024882;
      goto LABEL_21;
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v10);
  v11 = SHCreateGangedSysImageList(&GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &v36);
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v12);
  if ( v11 < 0 )
  {
LABEL_21:
    v26 = (unsigned int)v11;
    v27 = 2240LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)v26,
      (int)v33);
    goto LABEL_18;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14, v13) + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 80);
  v33 = &v38;
  v17 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)v36 + 40LL))(
          v36,
          (unsigned int)a1,
          0LL,
          1LL);
  v11 = v17;
  if ( v17 < 0 )
  {
    v26 = (unsigned int)v17;
    v27 = 2251LL;
    goto LABEL_23;
  }
  v35 = 0LL;
  v18 = v36;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
  v19 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v18 + 32LL))(
          v18,
          (unsigned int)v38,
          &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
          &v35);
  v11 = v19;
  if ( v19 < 0 )
  {
    v28 = 2254LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v19,
      (int)&v38);
    goto LABEL_17;
  }
  v19 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v35->lpVtbl->GetIconSize)(v35, &v39, v41);
  v11 = v19;
  if ( v19 < 0 )
  {
    v28 = 2258LL;
    goto LABEL_26;
  }
  v34 = 0LL;
  if ( a1 != v39 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
    ImageList = CreateImageList(
                  &CLSID_SparseImageList,
                  a1,
                  a1,
                  1,
                  a2,
                  a3,
                  a4,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  (void **)&v34);
    v11 = ImageList;
    if ( ImageList >= 0 )
    {
      ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v35->lpVtbl->GetImageCount)(v35, &v40);
      v11 = ImageList;
      if ( ImageList >= 0 )
      {
        ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v34->lpVtbl->SetImageCount)(v34, v40);
        v11 = ImageList;
        if ( ImageList >= 0 )
        {
          CopyOverlayTable(v35, v34);
          v37 = 0LL;
          v31 = CPrivateIconSparseCallback_CreateInstance(v30, &v37);
          v11 = v31;
          if ( v31 >= 0 )
          {
            v31 = ((__int64 (__fastcall *)(struct IImageList *, void *))v34->lpVtbl[1].Add)(v34, v37);
            v11 = v31;
            if ( v31 >= 0 )
            {
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v37);
              goto LABEL_11;
            }
            v32 = 2278LL;
          }
          else
          {
            v32 = 2277LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)v31,
            (int)v33);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v37);
          goto LABEL_16;
        }
        v29 = 2271LL;
      }
      else
      {
        v29 = 2270LL;
      }
    }
    else
    {
      v29 = 2265LL;
    }
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList,
      (int)v33);
    goto LABEL_16;
  }
  v20 = v35;
  if ( v35 )
  {
    ((void (__fastcall *)(struct IImageList *))v35->lpVtbl->AddRef)(v35);
    v37 = v34;
    v34 = v20;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v37);
  }
LABEL_11:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v22 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v23 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v34->lpVtbl[1].SetOverlayImage)(
                v34,
                v22,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v29 = 2293LL;
    goto LABEL_43;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v34->lpVtbl[1].SetOverlayImage)(
                v34,
                StockImageIndex,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v29 = 2294LL;
    goto LABEL_43;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v34->lpVtbl[1].SetOverlayImage)(
                v34,
                v23,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v29 = 2295LL;
    goto LABEL_43;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v34->lpVtbl->QueryInterface)(
                v34,
                a5,
                a6);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v29 = 2296LL;
    goto LABEL_43;
  }
  v11 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
LABEL_17:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  return (unsigned int)v11;
}
