/*
 * XREFs of ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18030C664
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x180309940 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180309AD0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x18019A928 (WPP_SF_dd_ea_18019A928.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180307BFC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180307E1C (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18030BA88 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18030C0F8 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18030C37C (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803C3718 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::UpdateTarget(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r13d
  unsigned int *v5; // rbx
  CQuickSharingTargetList *v8; // rcx
  int MruDataList; // r14d
  LPVOID v10; // rax
  struct IMruDataList2 *v11; // rbx
  LPVOID v12; // rdi
  int v13; // eax
  HGLOBAL v14; // rdi
  unsigned int v15; // r13d
  int v16; // r14d
  unsigned int v17; // eax
  __int64 v18; // r8
  HGLOBAL v19; // r13
  const WCHAR *v20; // rcx
  CQuickLinkInfoPriv *v21; // rcx
  const WCHAR *v22; // rcx
  __int64 v24; // [rsp+28h] [rbp-E0h]
  unsigned int v25[2]; // [rsp+38h] [rbp-D0h] BYREF
  HGLOBAL v26; // [rsp+40h] [rbp-C8h] BYREF
  HGLOBAL hMem; // [rsp+48h] [rbp-C0h] BYREF
  struct IMruDataList2 *v28; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v29; // [rsp+58h] [rbp-B0h]
  char v30[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v31[16]; // [rsp+70h] [rbp-98h] BYREF
  LPCWSTR v32; // [rsp+80h] [rbp-88h]
  unsigned int v33; // [rsp+C0h] [rbp-48h]
  char v34[8]; // [rsp+D8h] [rbp-30h] BYREF
  char v35[16]; // [rsp+E0h] [rbp-28h] BYREF
  LPCWSTR lpFileName; // [rsp+F0h] [rbp-18h]
  int v37; // [rsp+130h] [rbp+28h]
  __int64 v38; // [rsp+178h] [rbp+70h] BYREF
  unsigned int *v39; // [rsp+190h] [rbp+88h]

  v39 = a4;
  v38 = a1;
  v4 = 0;
  v28 = 0LL;
  v5 = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  MruDataList = CQuickSharingTargetList::GetMruDataList(v8, &v28);
  if ( MruDataList >= 0 )
  {
    v25[0] = 0;
    hMem = 0LL;
    MruDataList = CQuickLinkInfoPriv::Serialize((CQuickLinkInfoPriv *)a2, &hMem, v25);
    if ( MruDataList < 0 )
    {
LABEL_44:
      GlobalFree(hMem);
      goto LABEL_45;
    }
    v10 = GlobalLock(hMem);
    v11 = v28;
    v12 = v10;
    v29 = v10;
    if ( (*(int (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, __int64 *))(*(_QWORD *)v28 + 48LL))(
           v28,
           v10,
           v25[0],
           &v38) < 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
          MruDataList = -2147467259;
      }
      else
      {
        MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const WCHAR **)a2);
        if ( MruDataList >= 0 )
        {
          MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL))(
                          v11,
                          v12,
                          0xFFFFFFFFLL,
                          v25[0],
                          0LL);
          if ( MruDataList < 0 )
          {
            v22 = *(const WCHAR **)(a2 + 24);
            if ( v22 )
              DeleteFileW(v22);
          }
        }
      }
      goto LABEL_41;
    }
    if ( a3 )
    {
      if ( a3 != 1 )
      {
LABEL_41:
        if ( v12 )
          GlobalUnlock(hMem);
        v5 = v39;
        goto LABEL_44;
      }
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v30);
      MruDataList = GetQuickLinkAtIndex(v11, v38, (struct QUICK_LINK_INFO_PRIV *)v31);
      if ( MruDataList >= 0 )
      {
        MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v11 + 72LL))(
                        v11,
                        (unsigned int)v38);
        if ( MruDataList >= 0 )
        {
          if ( v32 )
            DeleteFileW(v32);
        }
      }
      v21 = (CQuickLinkInfoPriv *)v30;
LABEL_33:
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv(v21);
      goto LABEL_41;
    }
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v34);
    MruDataList = GetQuickLinkAtIndex(v11, v38, (struct QUICK_LINK_INFO_PRIV *)v35);
    if ( MruDataList < 0 )
    {
LABEL_26:
      v21 = (CQuickLinkInfoPriv *)v34;
      goto LABEL_33;
    }
    v4 = 1;
    v25[1] = 0;
    v26 = 0LL;
    v25[0] = 1;
    *(_DWORD *)(a2 + 88) = v37 + 1;
    v13 = CQuickLinkInfoPriv::Serialize((CQuickLinkInfoPriv *)a2, &v26, &v25[1]);
    v14 = v26;
    MruDataList = v13;
    if ( v13 < 0 )
    {
LABEL_25:
      GlobalFree(v14);
      v12 = v29;
      goto LABEL_26;
    }
    v26 = GlobalLock(v26);
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v30);
    v15 = v38;
    if ( (int)v38 > 0 )
    {
      do
      {
        v16 = v15 - 1;
        if ( GetQuickLinkAtIndex(v11, v15 - 1, (struct QUICK_LINK_INFO_PRIV *)v31) < 0 )
          break;
        if ( v33 >= *(_DWORD *)(a2 + 88) )
          break;
        --v15;
      }
      while ( v16 > 0 );
      v17 = v25[0];
      if ( v15 != (_DWORD)v38 )
        v17 = 3;
      v25[0] = v17;
    }
    MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const WCHAR **)a2);
    if ( MruDataList < 0 )
    {
      v19 = v26;
    }
    else
    {
      v18 = v15;
      v19 = v26;
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, HGLOBAL, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL))(
                      v11,
                      v26,
                      v18,
                      v25[1],
                      0LL);
      if ( MruDataList < 0 )
      {
        v20 = *(const WCHAR **)(a2 + 24);
LABEL_18:
        if ( v20 )
          DeleteFileW(v20);
        goto LABEL_22;
      }
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v11 + 72LL))(
                      v11,
                      (unsigned int)(v38 + 1));
      if ( MruDataList >= 0 )
      {
        v20 = lpFileName;
        goto LABEL_18;
      }
    }
LABEL_22:
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v30);
    if ( v19 )
      GlobalUnlock(v14);
    v4 = v25[0];
    goto LABEL_25;
  }
LABEL_45:
  if ( v5 )
    *v5 = v4;
  if ( MruDataList < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    LODWORD(v24) = a3;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x11u,
      &WPP_2b12be1bd8e038f15e1ce5f5987422eb_Traceguids,
      MruDataList,
      v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return (unsigned int)MruDataList;
}
