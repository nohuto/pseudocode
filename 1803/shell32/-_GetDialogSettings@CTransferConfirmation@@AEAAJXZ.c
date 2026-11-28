/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180351C90
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x18034E980 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800179B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001E5A0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180091914 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18034FEC4 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180350E34 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x180350F08 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180351B34 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x180352584 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x180352840 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x180353FAC (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x180354048 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  unsigned int v31; // ecx
  int v32; // r14d
  int v33; // r14d
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned int FileOpFromSTGOP; // r13d
  int v41; // eax
  DWORD v42; // r14d
  int v43; // edx
  int v44; // r15d
  _DWORD *v45; // rcx
  int v46; // r12d
  __int64 v47; // rax
  int v48; // r8d
  __int64 v49; // rax
  int v50; // eax
  int v51; // ebx
  __int64 v52; // rcx
  va_list *Arguments; // rsi
  unsigned __int16 v54; // r8
  int Error; // eax
  __int64 v56; // rbx
  int v57; // edx
  int v58; // esi
  int v59; // eax
  int v60; // r11d
  __int64 v61; // rbx
  int v62; // eax
  char *v63; // r8
  LPWSTR lpBuffer; // [rsp+28h] [rbp-E0h]
  WCHAR Buffer[4]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+58h] [rbp-B0h]
  _QWORD v70[5]; // [rsp+60h] [rbp-A8h] BYREF
  size_t v71[32]; // [rsp+88h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 30) = 4;
  v2 = -2147418113;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 36);
  v5 = &off_180532550;
  do
  {
    v6 = *v4 - *(_QWORD *)*v5;
    if ( *v4 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v5 + 1);
    if ( !v6 )
    {
      v61 = 56LL * v3;
      if ( (*((_BYTE *)this + 24) & 0x40) != 0 )
        return (unsigned int)CTransferConfirmation::_GetElevatedDialogSettings(
                               this,
                               (const struct tagDLGINFO *)((char *)&off_180532550 + v61));
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_180532550 + v61 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_180532550 + v61 + 12),
        *(_DWORD *)((char *)&off_180532550 + v61 + 16),
        *(_DWORD *)((char *)&off_180532550 + v61 + 24),
        *(enum SHSTOCKICONID *)((char *)&off_180532550 + v61 + 20));
      if ( *(_DWORD *)((char *)&off_180532550 + v61 + 28) )
        CTransferConfirmation::_AddStatus(this);
      v27 = *(_DWORD *)((char *)&off_180532550 + v61 + 32);
      v63 = (char *)&off_180532550 + 36;
LABEL_117:
      p_pv = (LPVOID *)&v63[v61];
LABEL_118:
      v26 = (struct IShellItem **)this;
      return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
    ++v3;
    v5 += 7;
  }
  while ( v3 < 0x36 );
  v7 = 0;
  v8 = &off_180532310;
  do
  {
    v9 = *v4 - *(_QWORD *)*v8;
    if ( *v4 == *(_QWORD *)*v8 )
      v9 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v8 + 1);
    if ( !v9 )
    {
      v61 = 48LL * v7;
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_180532310 + v61 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_180532310 + v61 + 12),
        *(_DWORD *)((char *)&off_180532310 + v61 + 16),
        v62,
        (enum SHSTOCKICONID)-1);
      v27 = *(_DWORD *)((char *)&off_180532310 + v61 + 28);
      v63 = (char *)(&off_180532310 + 4);
      goto LABEL_117;
    }
    ++v7;
    v8 += 6;
  }
  while ( v7 < 6 );
  LODWORD(v10) = 0;
  v11 = &off_180532430;
  do
  {
    v12 = *v4 - *(_QWORD *)*v11;
    if ( *v4 == *(_QWORD *)*v11 )
      v12 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v11 + 1);
    if ( !v12 )
    {
      v56 = 9LL * (unsigned int)v10;
      v57 = *((_DWORD *)&off_180532430 + 18 * (unsigned int)v10 + 2);
      v58 = *((_DWORD *)&off_180532430 + 18 * (unsigned int)v10 + 4);
      if ( *((_DWORD *)this + 7) != 1 && *((_DWORD *)this + 7) != 2 && *((_DWORD *)this + 7) != 6 )
        v57 = *((_DWORD *)&off_180532430 + 18 * (unsigned int)v10 + 10);
      CTransferConfirmation::_SetDialog(this, v57);
      CTransferConfirmation::_SetResources(this, v60, v58, v59, (enum SHSTOCKICONID)-1);
      v27 = *((_DWORD *)&off_180532430 + 2 * v56 + 12);
      p_pv = (LPVOID *)((char *)&off_180532430 + 8 * v56 + 52);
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
    v41 = memcmp_0((char *)this + 36, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR, 0x10uLL);
    v42 = *((_DWORD *)this + 20);
    v43 = FileOpFromSTGOP + 17120;
    v44 = FileOpFromSTGOP + 17128;
    v45 = dword_180592E40;
    v46 = v41 != 0 ? 16896 : 16904;
    v47 = 0LL;
    v48 = 1;
    while ( v42 != *v45 )
    {
      v47 = (unsigned int)(v47 + 1);
      v45 += 4;
      if ( (unsigned int)v47 >= 0x36 )
        goto LABEL_89;
    }
    v49 = 2 * v47;
    v48 = 0;
    v46 = dword_180592E40[2 * v49 + 1];
    v43 = dword_180592E40[2 * v49 + 2];
    v44 = dword_180592E40[2 * v49 + 3];
LABEL_89:
    v50 = *((_DWORD *)this + 8);
    if ( !v50 )
      v44 = v43;
    v51 = FileOpFromSTGOP + (v50 != 0 ? 16881 : 16874);
    if ( v48 )
    {
      ShipAssert(2049LL, v42);
      v52 = *((_QWORD *)this + 9);
      v70[0] = &pszStart;
      Arguments = 0LL;
      v70[1] = &pszStart;
      v70[2] = &pszStart;
      v70[3] = &pszStart;
      v70[4] = &pszStart;
      pv = 0LL;
      if ( (v52 || (v52 = *((_QWORD *)this + 8)) != 0)
        && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v52 + 40LL))(v52, 2147684353LL, &pv) >= 0 )
      {
        Arguments = (va_list *)v70;
        v70[0] = pv;
      }
      if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v42, 0, Buffer, 0, Arguments)
        || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                   hinst,
                   16874LL,
                   v54,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                   lpBuffer,
                   (char *)Buffer),
            v2 >= 0) )
      {
        if ( LoadStringW(hinst, 0x41E9u, (LPWSTR)v71, 128) )
          Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                    (unsigned __int16 **)this + 28,
                    v71,
                    v42,
                    *(_QWORD *)Buffer);
        else
          Error = ResultFromKnownLastError();
        v2 = Error;
        LocalFree(*(HLOCAL *)Buffer);
      }
      CoTaskMemFree(pv);
    }
    CTransferConfirmation::_SetDialog(this, v46);
    CTransferConfirmation::_SetResources(this, v51, 0, v44, (enum SHSTOCKICONID)-1);
    if ( !*((_QWORD *)this + 8) )
      return (unsigned int)v2;
    p_pv = &pv;
    pv = 0LL;
    v26 = (struct IShellItem **)this;
    v69 = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
LABEL_50:
      v27 = 2;
      return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
    v27 = 1;
    return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, (const struct CONFIRM_ITEM_INFO *)p_pv);
  }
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
                return (unsigned int)v2;
              p_pv = &pv;
              pv = 0LL;
              v26 = (struct IShellItem **)this;
              v69 = 0LL;
              if ( *((_QWORD *)this + 9) )
                goto LABEL_50;
              v27 = 1;
              return (unsigned int)CTransferConfirmation::_AddItems(v26, v27, (const struct CONFIRM_ITEM_INFO *)p_pv);
            }
          }
        }
      }
    }
  }
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = *((_DWORD *)this + 6) & 0xFFFFFFD7;
  v32 = (*((_DWORD *)this + 6) & 0x400) != 0 ? 0xF : 0;
  *((_DWORD *)this + 6) = v31;
  v33 = v32 + 16976;
  v34 = *v4 - STCONFIRM_DELETE_CLOUDFILE;
  if ( *v4 == STCONFIRM_DELETE_CLOUDFILE )
    v34 = *(_QWORD *)((char *)this + 44);
  if ( !v34 )
  {
    v29 = 16877;
    v28 = (v31 & 0x400) != 0 ? 16985 : 16980;
    goto LABEL_79;
  }
  v35 = *v4 - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
  if ( *v4 == STCONFIRM_DELETE_MULTIPLE_CLOUDFILE )
    v35 = *(_QWORD *)((char *)this + 44);
  if ( !v35 )
  {
    v29 = 16979;
    v28 = (v31 & 0x400) != 0 ? 16986 : 16981;
    goto LABEL_79;
  }
  v36 = *v4 - STCONFIRM_DELETE_CLOUDFOLDER;
  if ( *v4 == STCONFIRM_DELETE_CLOUDFOLDER )
    v36 = *(_QWORD *)((char *)this + 44);
  if ( !v36 )
  {
    v29 = 16884;
    v28 = (v31 & 0x400) != 0 ? 16987 : 16982;
    goto LABEL_79;
  }
  v37 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
  if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFILE )
    v37 = *(_QWORD *)((char *)this + 44);
  if ( !v37 )
  {
    v29 = 16877;
    v30 = 16777;
    v28 = (v31 & 0x400) != 0 ? 16988 : 16977;
    goto LABEL_76;
  }
  v38 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
  if ( *v4 == STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE )
    v38 = *(_QWORD *)((char *)this + 44);
  if ( v38 )
  {
    v39 = *v4 - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
    if ( *v4 == STCONFIRM_PERMANENTDELETE_CLOUDFOLDER )
      v39 = *(_QWORD *)((char *)this + 44);
    if ( !v39 )
    {
      v29 = 16884;
      v30 = 16715;
      v28 = (v31 & 0x400) != 0 ? 16990 : 16984;
LABEL_76:
      v33 = 16899;
      if ( *((_QWORD *)this + 8) )
      {
        pv = 0LL;
        CTransferConfirmation::_AddItems((struct IShellItem **)this, 1, (const struct CONFIRM_ITEM_INFO *)&pv);
      }
      goto LABEL_79;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  else
  {
    v29 = 16979;
    v30 = 16710;
    v33 = 16899;
    v28 = (v31 & 0x400) != 0 ? 16989 : 16983;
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
  CTransferConfirmation::_SetResources(this, v29, v30, v28, (enum SHSTOCKICONID)-1);
  CTransferConfirmation::_SetDialog(this, v33);
  return 0;
}
