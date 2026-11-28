/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1800FA0D0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800FD9D0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1800F7EB8 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1800F83A8 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1800FA7C4 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::TryAddDownloadingHandler(CAutoPlayHandlerChooser *this)
{
  int v2; // esi
  int ObjectProperties; // ebx
  DirectUI::Element *v4; // r14
  const WCHAR *v5; // rax
  WCHAR *v6; // r13
  unsigned __int16 *v7; // r12
  struct DirectUI::Element *v8; // r15
  unsigned int v9; // r14d
  int v10; // r9d
  __int64 v11; // rdx
  int *v12; // rdx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int16 **p_psz1; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int *v21; // rdx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  struct DirectUI::Element *v26; // r14
  unsigned int v27; // edx
  const struct CDUIResourceManager *v28; // rcx
  const unsigned __int16 *v29; // rax
  DirectUI::Element *v30; // rsi
  DirectUI::Element *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-49h]
  PCWSTR psz1; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  struct DirectUI::Element *v38; // [rsp+60h] [rbp-9h] BYREF
  __int64 v39; // [rsp+68h] [rbp-1h]
  DirectUI::Element *v40; // [rsp+70h] [rbp+7h]
  struct IAutoplayHandler *v41; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v42; // [rsp+D8h] [rbp+6Fh]
  unsigned int v43; // [rsp+E0h] [rbp+77h]
  PCWSTR psz2; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  ObjectProperties = 0;
  if ( !IsWindow(*((HWND *)this + 28)) )
    return (unsigned int)ObjectProperties;
  v4 = (DirectUI::Element *)*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index);
  v40 = v4;
  if ( dword_18055D214 > *((_DWORD *)v4 + 1) )
  {
    Init_thread_header(&dword_18055D214);
    if ( dword_18055D214 == -1 )
    {
      dword_18055BB30 = 12;
      xmmword_18055BB20 = DEVPKEY_DeviceSetup_DCA_State;
      dword_18055BB50 = 100;
      xmmword_18055BB40 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      dword_18055BB70 = 116;
      xmmword_18055BB60 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      dword_18055BB90 = 105;
      xmmword_18055BB80 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      dword_18055BBB0 = 106;
      xmmword_18055BBA0 = DEVPKEY_DeviceContainer_DCA_Tile_Background;
      dword_18055BB34 = 1;
      qword_18055BB38 = 0LL;
      xmmword_18055BBC0 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      dword_18055BB54 = 0;
      qword_18055BB58 = 0LL;
      dword_18055BB74 = 0;
      qword_18055BB78 = 0LL;
      dword_18055BB94 = 1;
      qword_18055BB98 = 0LL;
      dword_18055BBB4 = 1;
      qword_18055BBB8 = 0LL;
      dword_18055BBD0 = 107;
      dword_18055BBD4 = 1;
      qword_18055BBD8 = 0LL;
      Init_thread_footer(&dword_18055D214);
    }
  }
  ppv = (LPVOID *)&xmmword_18055BB20;
  ObjectProperties = DevGetObjectProperties(2LL, (char *)this + 32, 4LL, 6LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  v5 = 0LL;
  psz2 = 0LL;
  v6 = 0LL;
  psz1 = 0LL;
  v7 = 0LL;
  pv = 0LL;
  v8 = 0LL;
  v38 = 0LL;
  v43 = 0;
  LOBYTE(v41) = 0;
  if ( v42 != 6 )
  {
    ObjectProperties = -2147418113;
    goto LABEL_62;
  }
  v9 = 0;
  do
  {
    v10 = *(_DWORD *)(v39 + 48LL * v9 + 16);
    if ( v10 == 12 )
    {
      v11 = *(_QWORD *)(v39 + 48LL * v9) - DEVPKEY_DeviceSetup_DCA_State;
      if ( !v11 )
        v11 = *(_QWORD *)(v39 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
      if ( !v11 )
      {
        v12 = *(int **)(v39 + 48LL * v9 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v39 + 48LL * v9 + 32) == 7 )
          {
            v2 = *v12;
            goto LABEL_59;
          }
        }
      }
    }
    if ( v10 == 100 )
    {
      v13 = *(_QWORD *)(v39 + 48LL * v9) - DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      if ( !v13 )
        v13 = *(_QWORD *)(v39 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
      if ( !v13 )
      {
        v14 = *(const unsigned __int16 **)(v39 + 48LL * v9 + 40);
        if ( v14 )
        {
          if ( *(_DWORD *)(v39 + 48LL * v9 + 32) == 8210 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_psz1 = (unsigned __int16 **)&psz1;
LABEL_51:
            _AllocStringWorker<CTCoAllocPolicy>(6LL * v9, 0LL, v14, v15, (__int64)ppv, p_psz1);
            goto LABEL_59;
          }
        }
      }
    }
    if ( v10 == 116 )
    {
      v17 = *(_QWORD *)(v39 + 48LL * v9) - DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      if ( !v17 )
        v17 = *(_QWORD *)(v39 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
      if ( !v17 )
      {
        v14 = *(const unsigned __int16 **)(v39 + 48LL * v9 + 40);
        if ( v14 )
        {
          if ( *(_DWORD *)(v39 + 48LL * v9 + 32) == 18 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_psz1 = (unsigned __int16 **)&psz2;
            goto LABEL_51;
          }
        }
      }
    }
    if ( v10 == 107 )
    {
      v18 = *(_QWORD *)(v39 + 48LL * v9) - DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      if ( !v18 )
        v18 = *(_QWORD *)(v39 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
      if ( !v18 )
      {
        v14 = *(const unsigned __int16 **)(v39 + 48LL * v9 + 40);
        if ( v14 )
        {
          if ( *(_DWORD *)(v39 + 48LL * v9 + 32) == 18 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_psz1 = (unsigned __int16 **)&pv;
            goto LABEL_51;
          }
        }
      }
    }
    if ( v10 == 105 )
    {
      v19 = *(_QWORD *)(v39 + 48LL * v9) - DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      if ( !v19 )
        v19 = *(_QWORD *)(v39 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
      if ( !v19 )
      {
        v14 = *(const unsigned __int16 **)(v39 + 48LL * v9 + 40);
        if ( v14 )
        {
          if ( *(_DWORD *)(v39 + 48LL * v9 + 32) == 18 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_psz1 = (unsigned __int16 **)&v38;
            goto LABEL_51;
          }
        }
      }
    }
    if ( v10 == 106 )
    {
      v20 = *(_QWORD *)(v39 + 48LL * v9) - DEVPKEY_DeviceContainer_DCA_Tile_Background;
      if ( !v20 )
        v20 = *(_QWORD *)(v39 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
      if ( !v20 )
      {
        v21 = *(unsigned int **)(v39 + 48LL * v9 + 40);
        if ( v21 )
        {
          if ( *(_DWORD *)(v39 + 48LL * v9 + 32) == 7 )
          {
            v43 = *v21;
            LOBYTE(v41) = 1;
          }
        }
      }
    }
LABEL_59:
    ++v9;
  }
  while ( v9 < v42 );
  v6 = (WCHAR *)psz1;
  v7 = (unsigned __int16 *)pv;
  v8 = v38;
  v5 = psz2;
  v4 = v40;
LABEL_62:
  if ( ObjectProperties >= 0 && !StrCmpIW(v6, v5) )
  {
    switch ( v2 )
    {
      case 0:
      case 6:
        if ( dword_18055D218 > *((_DWORD *)v4 + 1) )
        {
          Init_thread_header(&dword_18055D218);
          if ( dword_18055D218 == -1 )
          {
            qword_18055BB10 = 0LL;
            xmmword_18055BAF8 = DEVPKEY_DeviceSetup_DCA_State;
            dword_18055BB08 = 12;
            dword_18055BB0C = 1;
            Init_thread_footer(&dword_18055D218);
          }
        }
        ObjectProperties = DevCreateObjectQuery(
                             2LL,
                             1LL,
                             1LL,
                             &xmmword_18055BAF8,
                             0,
                             0LL,
                             CAutoPlayHandlerChooser::DownloadStateChange,
                             this,
                             (char *)this + 288);
        break;
      case 1:
        if ( !*((_DWORD *)this + 37) )
        {
          v22 = StrToID(L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v22);
          v40 = Descendent;
          v24 = StrToID(L"eRecommendedGroupItems");
          v25 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v24);
          v26 = v25;
          if ( Descendent )
          {
            if ( v25 )
            {
              v38 = 0LL;
              if ( (_BYTE)v41 )
                v27 = v43;
              else
                v27 = ColorFromEnumI(20011LL);
              v28 = v8;
              if ( !v8 )
                v28 = (const struct CDUIResourceManager *)*((_QWORD *)this + 38);
              v29 = v7;
              if ( !v7 )
                v29 = (const unsigned __int16 *)*((_QWORD *)this + 31);
              ObjectProperties = AutoPlayTile::CreateAndInitInProgress(
                                   v28,
                                   this,
                                   v26,
                                   *((const unsigned __int16 **)this + 2),
                                   *((const unsigned __int16 **)this + 3),
                                   v29,
                                   (const unsigned __int16 *)v28,
                                   v27,
                                   &v38);
              if ( ObjectProperties >= 0 )
              {
                v30 = v38;
                ObjectProperties = DirectUI::Element::Add(v26, v38);
                if ( ObjectProperties < 0
                  || (v31 = v40,
                      *((_QWORD *)this + 35) = v30,
                      ObjectProperties = DirectUI::Element::SetLayoutPos(v31, 1),
                      ObjectProperties < 0)
                  || (ObjectProperties = DirectUI::Element::SetLayoutPos(v26, 1), ObjectProperties < 0) )
                {
                  if ( v30 )
                  {
                    DirectUI::Element::Destroy(v30, 1);
                    *((_QWORD *)this + 35) = 0LL;
                  }
                }
                else
                {
                  *((_DWORD *)this + 37) = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
                  (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 160LL))(this);
                }
              }
            }
          }
        }
        break;
      case 4:
        v41 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        ObjectProperties = CoCreateInstance(
                             &CLSID_AutoplayHandler,
                             0LL,
                             3u,
                             &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                             (LPVOID *)&v41);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v41 + 24LL))(
                               v41,
                               *((_QWORD *)this + 3));
          if ( ObjectProperties >= 0 )
          {
            ObjectProperties = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v41 + 128LL))(
                                 v41,
                                 *((_QWORD *)this + 2));
            if ( ObjectProperties >= 0 )
              ObjectProperties = CAutoPlayHandlerChooser::AddRecommendedHandler(this, v41, v32, v33);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        break;
    }
  }
  CoTaskMemFree(v6);
  CoTaskMemFree((LPVOID)psz2);
  CoTaskMemFree(v7);
  CoTaskMemFree(v8);
  DevFreeObjectProperties(v42, v39);
  return (unsigned int)ObjectProperties;
}
