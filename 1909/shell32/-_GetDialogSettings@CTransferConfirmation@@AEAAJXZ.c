/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B6A8C
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803B33A0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18000A2AC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000FD08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1801024CC (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1803B49B8 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1803B5B28 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803B5C04 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B6910 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803B73C8 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803B76C4 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803B8F80 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1803B9020 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA378 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  unsigned int v2; // esi
  unsigned int v3; // ecx
  _QWORD *v4; // rbx
  _UNKNOWN **v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // ecx
  _UNKNOWN **v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  _UNKNOWN **v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  LPVOID *p_pv; // r8
  struct IShellItem **v26; // rcx
  int v27; // edx
  int v28; // esi
  int v29; // r15d
  int v30; // r12d
  __int64 v31; // rcx
  int v32; // r14d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned int FileOpFromSTGOP; // r13d
  int v40; // eax
  DWORD v41; // r14d
  int v42; // edx
  int v43; // r15d
  _DWORD *v44; // rcx
  int v45; // r12d
  __int64 v46; // rax
  int v47; // r8d
  __int64 v48; // rax
  int v49; // eax
  int v50; // ebx
  __int64 v51; // rcx
  va_list *Arguments; // rsi
  unsigned __int16 v53; // r8
  unsigned int Error; // eax
  __int64 v55; // rbx
  int v56; // edx
  int v57; // esi
  int v58; // eax
  int v59; // r11d
  __int64 v60; // rbx
  int v61; // eax
  __int64 v62; // rbx
  unsigned int ElevatedDialogSettings; // eax
  LPWSTR lpBuffer; // [rsp+28h] [rbp-E0h]
  WCHAR Buffer[4]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+58h] [rbp-B0h]
  _QWORD v69[5]; // [rsp+60h] [rbp-A8h] BYREF
  size_t v70[32]; // [rsp+88h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 30) = 4;
  v2 = -2147418113;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 36);
  v5 = &off_1805AD480;
  do
  {
    v6 = *v4 - *(_QWORD *)*v5;
    if ( *v4 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v5 + 1);
    if ( !v6 )
    {
      v62 = 56LL * v3;
      if ( (*((_BYTE *)this + 24) & 0x40) != 0 )
      {
        ElevatedDialogSettings = CTransferConfirmation::_GetElevatedDialogSettings(
                                   this,
                                   (const struct tagDLGINFO *)((char *)&off_1805AD480 + v62));
      }
      else
      {
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_1805AD480 + v62 + 8));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&off_1805AD480 + v62 + 12),
          *(_DWORD *)((char *)&off_1805AD480 + v62 + 16),
          *(_DWORD *)((char *)&off_1805AD480 + v62 + 24),
          *(enum SHSTOCKICONID *)((char *)&off_1805AD480 + v62 + 20));
        if ( *(_DWORD *)((char *)&off_1805AD480 + v62 + 28) )
          CTransferConfirmation::_AddStatus(this);
        ElevatedDialogSettings = CTransferConfirmation::_AddItems(
                                   (struct IShellItem **)this,
                                   *(_DWORD *)((char *)&off_1805AD480 + v62 + 32),
                                   (const struct CONFIRM_ITEM_INFO *)((char *)&off_1805AD480 + v62 + 36));
      }
      v2 = ElevatedDialogSettings;
      *((_BYTE *)this + 272) = *((_BYTE *)&off_1805AD480 + v62 + 52);
      return v2;
    }
    ++v3;
    v5 += 7;
  }
  while ( v3 < 0x36 );
  v7 = 0;
  v8 = &off_1805AD1E0;
  do
  {
    v9 = *v4 - *(_QWORD *)*v8;
    if ( *v4 == *(_QWORD *)*v8 )
      v9 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v8 + 1);
    if ( !v9 )
    {
      v60 = 48LL * v7;
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_1805AD1E0 + v60 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_1805AD1E0 + v60 + 12),
        *(_DWORD *)((char *)&off_1805AD1E0 + v60 + 16),
        v61,
        (enum SHSTOCKICONID)-1);
      v27 = *(_DWORD *)((char *)&off_1805AD1E0 + v60 + 28);
      p_pv = (LPVOID *)((char *)&off_1805AD1E0 + v60 + 32);
LABEL_112:
      v26 = (struct IShellItem **)this;
      return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
    ++v7;
    v8 += 6;
  }
  while ( v7 < 8 );
  LODWORD(v10) = 0;
  v11 = &off_1805AD360;
  do
  {
    v12 = *v4 - *(_QWORD *)*v11;
    if ( *v4 == *(_QWORD *)*v11 )
      v12 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v11 + 1);
    if ( !v12 )
    {
      v55 = 9LL * (unsigned int)v10;
      v56 = *((_DWORD *)&off_1805AD360 + 18 * (unsigned int)v10 + 2);
      v57 = *((_DWORD *)&off_1805AD360 + 18 * (unsigned int)v10 + 4);
      if ( *((_DWORD *)this + 7) != 1 && *((_DWORD *)this + 7) != 2 && *((_DWORD *)this + 7) != 6 )
        v56 = *((_DWORD *)&off_1805AD360 + 18 * (unsigned int)v10 + 10);
      CTransferConfirmation::_SetDialog(this, v56);
      CTransferConfirmation::_SetResources(this, v59, v57, v58, (enum SHSTOCKICONID)-1);
      v27 = *((_DWORD *)&off_1805AD360 + 2 * v55 + 12);
      p_pv = (LPVOID *)((char *)&off_1805AD360 + 8 * v55 + 52);
      goto LABEL_112;
    }
    v10 = (unsigned int)(v10 + 1);
    v11 += 9;
  }
  while ( (unsigned int)v10 < 4 );
  v13 = *v4 - STCONFIRM_RECYCLE_MULTIPLE;
  if ( *v4 == STCONFIRM_RECYCLE_MULTIPLE )
    v13 = *(_QWORD *)((char *)this + 44);
  if ( !v13 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 144, v14 != 0 ? 16798 : 16854, SIID_RECYCLERFULL);
    return 0;
  }
  v15 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( *v4 == (_QWORD)STCONFIRM_PERMANENTDELETE_MULTIPLE )
    v15 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v15 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 16710, v16 != 0 ? 16800 : 16855, (enum SHSTOCKICONID)-1);
    return 0;
  }
  v17 = *v4 - STCONFIRM_UNEXPECTED_ERROR;
  if ( *v4 == (_QWORD)STCONFIRM_UNEXPECTED_ERROR )
    v17 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_UNEXPECTED_ERROR + 1);
  if ( v17 )
  {
    v18 = *v4 - STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR;
    if ( *v4 == STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR )
      v18 = *(_QWORD *)((char *)this + 44);
    if ( v18 )
    {
      wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v10, 3u);
      v19 = *v4 - STCONFIRM_DELETE_CLOUDFILE;
      if ( *v4 == STCONFIRM_DELETE_CLOUDFILE )
        v19 = *(_QWORD *)((char *)this + 44);
      if ( v19 )
      {
        v20 = *v4 - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
        if ( *v4 == STCONFIRM_DELETE_MULTIPLE_CLOUDFILE )
          v20 = *(_QWORD *)((char *)this + 44);
        if ( v20 )
        {
          v21 = *v4 - STCONFIRM_DELETE_CLOUDFOLDER;
          if ( *v4 == STCONFIRM_DELETE_CLOUDFOLDER )
            v21 = *(_QWORD *)((char *)this + 44);
          if ( v21 )
          {
            v22 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
            if ( *v4 == STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE )
              v22 = *(_QWORD *)((char *)this + 44);
            if ( v22 )
            {
              v23 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
              if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFILE )
                v23 = *(_QWORD *)((char *)this + 44);
              if ( v23 )
              {
                v24 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
                if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFOLDER )
                  v24 = *(_QWORD *)((char *)this + 44);
                if ( v24 )
                {
                  CTransferConfirmation::_SetDialog(this, 16896);
                  CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
                  v2 = 0;
                  if ( !*((_QWORD *)this + 8) )
                    return v2;
                  p_pv = &pv;
                  pv = 0LL;
                  v26 = (struct IShellItem **)this;
                  v68 = 0LL;
                  if ( !*((_QWORD *)this + 9) )
                  {
                    v27 = 1;
                    return (unsigned int)CTransferConfirmation::_AddItems(
                                           v26,
                                           v27,
                                           (const struct CONFIRM_ITEM_INFO *)p_pv);
                  }
LABEL_104:
                  v27 = 2;
                  return (unsigned int)CTransferConfirmation::_AddItems(
                                         v26,
                                         v27,
                                         (const struct CONFIRM_ITEM_INFO *)p_pv);
                }
              }
            }
          }
        }
      }
      v28 = 0;
      v29 = 0;
      v30 = 0;
      v31 = *((_DWORD *)this + 6) & 0xFFFFFFF7;
      v32 = (*((_DWORD *)this + 6) & 0x400) != 0 ? 16991 : 16976;
      *((_DWORD *)this + 6) &= 0xFFFFFFD7;
      v33 = *v4 - STCONFIRM_DELETE_CLOUDFILE;
      if ( *v4 == STCONFIRM_DELETE_CLOUDFILE )
        v33 = *(_QWORD *)((char *)this + 44);
      if ( !v33 )
      {
        v29 = 16877;
        v28 = (v31 & 0x400) != 0 ? 16985 : 16980;
        goto LABEL_78;
      }
      v34 = *v4 - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
      if ( *v4 == STCONFIRM_DELETE_MULTIPLE_CLOUDFILE )
        v34 = *(_QWORD *)((char *)this + 44);
      if ( !v34 )
      {
        v29 = 16979;
        v28 = (v31 & 0x400) != 0 ? 16986 : 16981;
        goto LABEL_78;
      }
      v35 = *v4 - STCONFIRM_DELETE_CLOUDFOLDER;
      if ( *v4 == STCONFIRM_DELETE_CLOUDFOLDER )
        v35 = *(_QWORD *)((char *)this + 44);
      if ( !v35 )
      {
        v29 = 16884;
        v28 = (v31 & 0x400) != 0 ? 16987 : 16982;
        goto LABEL_78;
      }
      v36 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
      if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFILE )
        v36 = *(_QWORD *)((char *)this + 44);
      if ( !v36 )
      {
        v29 = 16877;
        v30 = 16777;
        v28 = (v31 & 0x400) != 0 ? 16988 : 16977;
        goto LABEL_75;
      }
      v37 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
      if ( *v4 == STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE )
        v37 = *(_QWORD *)((char *)this + 44);
      if ( v37 )
      {
        v38 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
        if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFOLDER )
          v38 = *(_QWORD *)((char *)this + 44);
        if ( !v38 )
        {
          v29 = 16884;
          v30 = 16715;
          v28 = (v31 & 0x400) != 0 ? 16990 : 16984;
LABEL_75:
          v32 = 16899;
          if ( *((_QWORD *)this + 8) )
          {
            pv = 0LL;
            CTransferConfirmation::_AddItems((struct IShellItem **)this, 1, (const struct CONFIRM_ITEM_INFO *)&pv);
          }
          goto LABEL_78;
        }
        MicrosoftTelemetryAssertTriggeredNoArgs(v31);
      }
      else
      {
        v29 = 16979;
        v30 = 16710;
        v32 = 16899;
        v28 = (v31 & 0x400) != 0 ? 16989 : 16983;
      }
LABEL_78:
      if ( (*((_DWORD *)this + 6) & 0x400) != 0 && *((_QWORD *)this + 8) )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)this + 52,
          0LL);
        SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
          *((struct IShellItem **)this + 8),
          (unsigned __int16 **)this + 52,
          (enum STORAGE_PROVIDER_INFO_FLAGS *)Buffer);
        *((_BYTE *)this + 272) = 1;
      }
      CTransferConfirmation::_SetResources(this, v29, v30, v28, (enum SHSTOCKICONID)-1);
      CTransferConfirmation::_SetDialog(this, v32);
      return 0;
    }
  }
  FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 7));
  v40 = memcmp_0((char *)this + 36, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR, 0x10uLL);
  v41 = *((_DWORD *)this + 20);
  v42 = FileOpFromSTGOP + 17120;
  v43 = FileOpFromSTGOP + 17128;
  v44 = dword_180610600;
  v45 = v40 != 0 ? 16896 : 16904;
  v46 = 0LL;
  v47 = 1;
  while ( v41 != *v44 )
  {
    v46 = (unsigned int)(v46 + 1);
    v44 += 4;
    if ( (unsigned int)v46 >= 0x36 )
      goto LABEL_88;
  }
  v48 = 2 * v46;
  v47 = 0;
  v45 = dword_180610600[2 * v48 + 1];
  v42 = dword_180610600[2 * v48 + 2];
  v43 = dword_180610600[2 * v48 + 3];
LABEL_88:
  v49 = *((_DWORD *)this + 8);
  if ( !v49 )
    v43 = v42;
  v50 = FileOpFromSTGOP + (v49 != 0 ? 16881 : 16874);
  if ( v47 )
  {
    ShipAssert(2049LL, v41);
    v51 = *((_QWORD *)this + 9);
    v69[0] = &pszStart;
    Arguments = 0LL;
    v69[1] = &pszStart;
    v69[2] = &pszStart;
    v69[3] = &pszStart;
    v69[4] = &pszStart;
    pv = 0LL;
    if ( (v51 || (v51 = *((_QWORD *)this + 8)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v51 + 40LL))(v51, 2147684353LL, &pv) >= 0 )
    {
      Arguments = (va_list *)v69;
      v69[0] = pv;
    }
    if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v41, 0, Buffer, 0, Arguments)
      || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 16874LL,
                 v53,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffer,
                 (char *)Buffer),
          (v2 & 0x80000000) == 0) )
    {
      if ( LoadStringW(hinst, 0x41E9u, (LPWSTR)v70, 128) )
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  (unsigned __int16 **)this + 28,
                  v70,
                  v41,
                  *(_QWORD *)Buffer);
      else
        Error = ResultFromKnownLastError();
      v2 = Error;
      LocalFree(*(HLOCAL *)Buffer);
    }
    CoTaskMemFree(pv);
  }
  CTransferConfirmation::_SetDialog(this, v45);
  CTransferConfirmation::_SetResources(this, v50, 0, v43, (enum SHSTOCKICONID)-1);
  if ( *((_QWORD *)this + 8) )
  {
    p_pv = &pv;
    pv = 0LL;
    v26 = (struct IShellItem **)this;
    v68 = 0LL;
    if ( *((_QWORD *)this + 9) )
      goto LABEL_104;
    v27 = 1;
    return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, (const struct CONFIRM_ITEM_INFO *)p_pv);
  }
  return v2;
}
