/*
 * XREFs of ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x180020120
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18002042C (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18003AFDC (--1last_error_context@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::Download(
        Microsoft::Diagnostics::OneSettingsClientWrapper *this,
        struct OneSettingsDownloadSession *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  _QWORD *v4; // r14
  __int64 v5; // rbx
  int DownloadConfig; // ebx
  __int64 v11; // rdx
  __int64 *v13; // rbx
  __int64 v14; // rax
  int v15; // esi
  __int64 v16; // rdx
  __int64 *v17; // rbx
  __int64 v18; // rax
  __int64 *v19; // rbx
  __int64 v20; // rax
  __int64 *v21; // rbx
  __int64 v22; // rax
  __int64 *v23; // rdi
  __int64 v24; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v26; // [rsp+80h] [rbp+30h] BYREF

  v4 = (_QWORD *)((char *)this + 8);
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    LOBYTE(v26) = 0;
    HIDWORD(v26) = GetLastError();
    OneSettingsFreeDownloadConfig(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v26);
  }
  *v4 = 0LL;
  DownloadConfig = OneSettingsCreateDownloadConfig(v4);
  if ( DownloadConfig >= 0 )
  {
    v13 = (__int64 *)*((_QWORD *)this + 3);
    v14 = *v13;
    v26 = *v13;
    while ( (__int64 *)v14 != v13 )
    {
      if ( *(_BYTE *)(v14 + 33) )
      {
        v15 = OneSettingsSetConfigBoolProperty(*v4, *(unsigned int *)(v14 + 28), *(unsigned __int8 *)(v14 + 32));
        if ( v15 < 0 )
        {
          v16 = 140LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (__int64)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
            (const char *)(unsigned int)v15);
          return (unsigned int)v15;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
      v14 = v26;
    }
    v17 = (__int64 *)*((_QWORD *)this + 5);
    v18 = *v17;
    v26 = *v17;
    while ( (__int64 *)v18 != v17 )
    {
      if ( *(_BYTE *)(v18 + 36) )
      {
        v15 = OneSettingsSetConfigDwordProperty(*v4, *(unsigned int *)(v18 + 28), *(unsigned int *)(v18 + 32));
        if ( v15 < 0 )
        {
          v16 = 150LL;
          goto LABEL_12;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
      v18 = v26;
    }
    v19 = (__int64 *)*((_QWORD *)this + 7);
    v20 = *v19;
    v26 = *v19;
    while ( (__int64 *)v20 != v19 )
    {
      if ( *(_BYTE *)(v20 + 48) )
      {
        v15 = OneSettingsSetConfigHandleProperty(*v4, *(unsigned int *)(v20 + 32), *(_QWORD *)(v20 + 40));
        if ( v15 < 0 )
        {
          v16 = 160LL;
          goto LABEL_12;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
      v20 = v26;
    }
    v21 = (__int64 *)*((_QWORD *)this + 9);
    v22 = *v21;
    v26 = *v21;
    while ( (__int64 *)v22 != v21 )
    {
      if ( *(_QWORD *)(v22 + 48) )
      {
        v15 = OneSettingsSetConfigWideStringProperty(*v4, *(unsigned int *)(v22 + 32), *(_QWORD *)(v22 + 40));
        if ( v15 < 0 )
        {
          v16 = 170LL;
          goto LABEL_12;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
      v22 = v26;
    }
    *((_OWORD *)this + 8) = (unsigned __int64)&psz;
    *((_BYTE *)this + 92) = 0;
    *((_OWORD *)this + 9) = (unsigned __int64)&pwsz;
    *((_BYTE *)this + 100) = 0;
    *((_OWORD *)this + 10) = (unsigned __int64)&pwsz;
    *((_OWORD *)this + 11) = (unsigned __int64)&pwsz;
    v23 = (__int64 *)((char *)this + 16);
    v24 = *v23;
    if ( *v23 )
    {
      LOBYTE(v26) = 0;
      HIDWORD(v26) = GetLastError();
      OneSettingsFreeDownloadResponse(v24);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v26);
    }
    *v23 = 0LL;
    DownloadConfig = OneSettingsDownloadEndpoint(a2, a3, a4, L"v3.0", *v4, v23);
    if ( DownloadConfig < 0 )
    {
      v11 = 181LL;
      goto LABEL_5;
    }
    return 0LL;
  }
  else
  {
    v11 = 132LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
      (const char *)(unsigned int)DownloadConfig);
    return (unsigned int)DownloadConfig;
  }
}
