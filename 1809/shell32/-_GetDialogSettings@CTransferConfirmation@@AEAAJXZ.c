/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B8B4C
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803B5550 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180002FDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180029EB4 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1803B6B98 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1803B7BE8 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803B7CC4 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B89D0 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803B946C (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803B9768 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803BB0A8 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1803BB148 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  int v2; // esi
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
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  LPVOID *p_pv; // r8
  struct IShellItem **v28; // rcx
  int v29; // edx
  int v30; // esi
  int v31; // r15d
  int v32; // r12d
  __int64 v33; // rcx
  int v34; // r14d
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned int FileOpFromSTGOP; // r13d
  int v42; // eax
  DWORD v43; // r14d
  int v44; // edx
  int v45; // r15d
  _DWORD *v46; // rcx
  int v47; // r12d
  __int64 v48; // rax
  int v49; // r8d
  __int64 v50; // rax
  int v51; // eax
  int v52; // ebx
  __int64 v53; // rcx
  va_list *Arguments; // rsi
  unsigned __int16 v55; // r8
  int Error; // eax
  __int64 v57; // rbx
  int v58; // edx
  int v59; // esi
  int v60; // eax
  int v61; // r11d
  __int64 v62; // rbx
  int v63; // eax
  char *v64; // r8
  LPWSTR lpBuffer; // [rsp+28h] [rbp-E0h]
  WCHAR Buffer[4]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v70; // [rsp+58h] [rbp-B0h]
  _QWORD v71[5]; // [rsp+60h] [rbp-A8h] BYREF
  size_t v72[32]; // [rsp+88h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 30) = 4;
  v2 = -2147418113;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 36);
  v5 = &off_1805AAEE0;
  do
  {
    v6 = *v4 - *(_QWORD *)*v5;
    if ( *v4 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v5 + 1);
    if ( !v6 )
    {
      v62 = 56LL * v3;
      if ( (*((_BYTE *)this + 24) & 0x40) != 0 )
        return (unsigned int)CTransferConfirmation::_GetElevatedDialogSettings(
                               this,
                               (const struct tagDLGINFO *)((char *)&off_1805AAEE0 + v62));
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_1805AAEE0 + v62 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_1805AAEE0 + v62 + 12),
        *(_DWORD *)((char *)&off_1805AAEE0 + v62 + 16),
        *(_DWORD *)((char *)&off_1805AAEE0 + v62 + 24),
        *(enum SHSTOCKICONID *)((char *)&off_1805AAEE0 + v62 + 20));
      if ( *(_DWORD *)((char *)&off_1805AAEE0 + v62 + 28) )
        CTransferConfirmation::_AddStatus(this);
      v29 = *(_DWORD *)((char *)&off_1805AAEE0 + v62 + 32);
      v64 = (char *)&off_1805AAEE0 + 36;
LABEL_117:
      p_pv = (LPVOID *)&v64[v62];
LABEL_118:
      v28 = (struct IShellItem **)this;
      return (unsigned int)CTransferConfirmation::_AddItems(v28, v29, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
    ++v3;
    v5 += 7;
  }
  while ( v3 < 0x36 );
  v7 = 0;
  v8 = &off_1805AAD60;
  do
  {
    v9 = *v4 - *(_QWORD *)*v8;
    if ( *v4 == *(_QWORD *)*v8 )
      v9 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v8 + 1);
    if ( !v9 )
    {
      v62 = 48LL * v7;
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_1805AAD60 + v62 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_1805AAD60 + v62 + 12),
        *(_DWORD *)((char *)&off_1805AAD60 + v62 + 16),
        v63,
        (enum SHSTOCKICONID)-1);
      v29 = *(_DWORD *)((char *)&off_1805AAD60 + v62 + 28);
      v64 = (char *)(&off_1805AAD60 + 4);
      goto LABEL_117;
    }
    ++v7;
    v8 += 6;
  }
  while ( v7 < 8 );
  LODWORD(v10) = 0;
  v11 = &off_1805AAC40;
  do
  {
    v12 = *v4 - *(_QWORD *)*v11;
    if ( *v4 == *(_QWORD *)*v11 )
      v12 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v11 + 1);
    if ( !v12 )
    {
      v57 = 9LL * (unsigned int)v10;
      v58 = *((_DWORD *)&off_1805AAC40 + 18 * (unsigned int)v10 + 2);
      v59 = *((_DWORD *)&off_1805AAC40 + 18 * (unsigned int)v10 + 4);
      if ( *((_DWORD *)this + 7) != 1 && *((_DWORD *)this + 7) != 2 && *((_DWORD *)this + 7) != 6 )
        v58 = *((_DWORD *)&off_1805AAC40 + 18 * (unsigned int)v10 + 10);
      CTransferConfirmation::_SetDialog(this, v58);
      CTransferConfirmation::_SetResources(this, v61, v59, v60, (enum SHSTOCKICONID)-1);
      v29 = *((_DWORD *)&off_1805AAC40 + 2 * v57 + 12);
      p_pv = (LPVOID *)((char *)&off_1805AAC40 + 8 * v57 + 52);
      goto LABEL_118;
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
  if ( !v17 )
    goto LABEL_84;
  v18 = *v4 - STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR;
  if ( *v4 == STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR )
    v18 = *(_QWORD *)((char *)this + 44);
  if ( !v18 )
  {
LABEL_84:
    FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 7));
    v42 = memcmp_0((char *)this + 36, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR, 0x10uLL);
    v43 = *((_DWORD *)this + 20);
    v44 = FileOpFromSTGOP + 17120;
    v45 = FileOpFromSTGOP + 17128;
    v46 = dword_18060CFF0;
    v47 = v42 != 0 ? 16896 : 16904;
    v48 = 0LL;
    v49 = 1;
    while ( v43 != *v46 )
    {
      v48 = (unsigned int)(v48 + 1);
      v46 += 4;
      if ( (unsigned int)v48 >= 0x36 )
        goto LABEL_89;
    }
    v50 = 2 * v48;
    v49 = 0;
    v47 = dword_18060CFF0[2 * v50 + 1];
    v44 = dword_18060CFF0[2 * v50 + 2];
    v45 = dword_18060CFF0[2 * v50 + 3];
LABEL_89:
    v51 = *((_DWORD *)this + 8);
    if ( !v51 )
      v45 = v44;
    v52 = FileOpFromSTGOP + (v51 != 0 ? 16881 : 16874);
    if ( v49 )
    {
      ShipAssert(2049LL, v43);
      v53 = *((_QWORD *)this + 9);
      v71[0] = &pszStart;
      Arguments = 0LL;
      v71[1] = &pszStart;
      v71[2] = &pszStart;
      v71[3] = &pszStart;
      v71[4] = &pszStart;
      pv = 0LL;
      if ( (v53 || (v53 = *((_QWORD *)this + 8)) != 0)
        && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v53 + 40LL))(v53, 2147684353LL, &pv) >= 0 )
      {
        Arguments = (va_list *)v71;
        v71[0] = pv;
      }
      if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v43, 0, Buffer, 0, Arguments)
        || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                   hinst,
                   16874LL,
                   v55,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                   lpBuffer,
                   (char *)Buffer),
            v2 >= 0) )
      {
        if ( LoadStringW(hinst, 0x41E9u, (LPWSTR)v72, 128) )
          Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                    (unsigned __int16 **)this + 28,
                    v72,
                    v43,
                    *(_QWORD *)Buffer);
        else
          Error = ResultFromKnownLastError();
        v2 = Error;
        LocalFree(*(HLOCAL *)Buffer);
      }
      CoTaskMemFree(pv);
    }
    CTransferConfirmation::_SetDialog(this, v47);
    CTransferConfirmation::_SetResources(this, v52, 0, v45, (enum SHSTOCKICONID)-1);
    if ( !*((_QWORD *)this + 8) )
      return (unsigned int)v2;
    p_pv = &pv;
    pv = 0LL;
    v28 = (struct IShellItem **)this;
    v70 = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
LABEL_50:
      v29 = 2;
      return (unsigned int)CTransferConfirmation::_AddItems(v28, v29, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
    v29 = 1;
    return (unsigned int)CTransferConfirmation::_AddItems(v28, v29, (const struct CONFIRM_ITEM_INFO *)p_pv);
  }
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v10, 3u);
  v21 = *v4 - STCONFIRM_DELETE_CLOUDFILE;
  if ( *v4 == STCONFIRM_DELETE_CLOUDFILE )
    v21 = *(_QWORD *)((char *)this + 44);
  if ( v21 )
  {
    v22 = *v4 - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
    if ( *v4 == STCONFIRM_DELETE_MULTIPLE_CLOUDFILE )
      v22 = *(_QWORD *)((char *)this + 44);
    if ( v22 )
    {
      v23 = *v4 - STCONFIRM_DELETE_CLOUDFOLDER;
      if ( *v4 == STCONFIRM_DELETE_CLOUDFOLDER )
        v23 = *(_QWORD *)((char *)this + 44);
      if ( v23 )
      {
        v24 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
        if ( *v4 == STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE )
          v24 = *(_QWORD *)((char *)this + 44);
        if ( v24 )
        {
          v25 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
          if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFILE )
            v25 = *(_QWORD *)((char *)this + 44);
          if ( v25 )
          {
            v26 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
            if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFOLDER )
              v26 = *(_QWORD *)((char *)this + 44);
            if ( v26 )
            {
              CTransferConfirmation::_SetDialog(this, 16896);
              CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
              v2 = 0;
              if ( !*((_QWORD *)this + 8) )
                return (unsigned int)v2;
              p_pv = &pv;
              pv = 0LL;
              v28 = (struct IShellItem **)this;
              v70 = 0LL;
              if ( *((_QWORD *)this + 9) )
                goto LABEL_50;
              v29 = 1;
              return (unsigned int)CTransferConfirmation::_AddItems(v28, v29, (const struct CONFIRM_ITEM_INFO *)p_pv);
            }
          }
        }
      }
    }
  }
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = *((_DWORD *)this + 6) & 0xFFFFFFF7;
  v34 = (*((_DWORD *)this + 6) & 0x400) != 0 ? 16991 : 16976;
  *((_DWORD *)this + 6) &= 0xFFFFFFD7;
  v35 = *v4 - STCONFIRM_DELETE_CLOUDFILE;
  if ( *v4 == STCONFIRM_DELETE_CLOUDFILE )
    v35 = *(_QWORD *)((char *)this + 44);
  if ( !v35 )
  {
    v31 = 16877;
    v30 = (v33 & 0x400) != 0 ? 16985 : 16980;
    goto LABEL_79;
  }
  v36 = *v4 - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
  if ( *v4 == STCONFIRM_DELETE_MULTIPLE_CLOUDFILE )
    v36 = *(_QWORD *)((char *)this + 44);
  if ( !v36 )
  {
    v31 = 16979;
    v30 = (v33 & 0x400) != 0 ? 16986 : 16981;
    goto LABEL_79;
  }
  v37 = *v4 - STCONFIRM_DELETE_CLOUDFOLDER;
  if ( *v4 == STCONFIRM_DELETE_CLOUDFOLDER )
    v37 = *(_QWORD *)((char *)this + 44);
  if ( !v37 )
  {
    v31 = 16884;
    v30 = (v33 & 0x400) != 0 ? 16987 : 16982;
    goto LABEL_79;
  }
  v38 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
  if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFILE )
    v38 = *(_QWORD *)((char *)this + 44);
  if ( !v38 )
  {
    v31 = 16877;
    v32 = 16777;
    v30 = (v33 & 0x400) != 0 ? 16988 : 16977;
    goto LABEL_76;
  }
  v39 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
  if ( *v4 == STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE )
    v39 = *(_QWORD *)((char *)this + 44);
  if ( v39 )
  {
    v40 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
    if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFOLDER )
      v40 = *(_QWORD *)((char *)this + 44);
    if ( !v40 )
    {
      v31 = 16884;
      v32 = 16715;
      v30 = (v33 & 0x400) != 0 ? 16990 : 16984;
LABEL_76:
      v34 = 16899;
      if ( *((_QWORD *)this + 8) )
      {
        pv = 0LL;
        CTransferConfirmation::_AddItems((struct IShellItem **)this, 1, (const struct CONFIRM_ITEM_INFO *)&pv);
      }
      goto LABEL_79;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs(v33, 1024LL, v19, v20);
  }
  else
  {
    v31 = 16979;
    v32 = 16710;
    v34 = 16899;
    v30 = (v33 & 0x400) != 0 ? 16989 : 16983;
  }
LABEL_79:
  if ( (*((_DWORD *)this + 6) & 0x400) != 0 && *((_QWORD *)this + 8) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 52,
      0LL);
    SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
      *((struct IShellItem **)this + 8),
      (unsigned __int16 **)this + 52,
      (enum STORAGE_PROVIDER_INFO_FLAGS *)Buffer);
  }
  CTransferConfirmation::_SetResources(this, v31, v32, v30, (enum SHSTOCKICONID)-1);
  CTransferConfirmation::_SetDialog(this, v34);
  return 0;
}
