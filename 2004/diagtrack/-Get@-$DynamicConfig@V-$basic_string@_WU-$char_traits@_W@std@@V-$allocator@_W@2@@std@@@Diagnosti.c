/*
 * XREFs of ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180047F60
 * Callers:
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180047E20 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CF55C (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125A7C (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180143890 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B0F94 (-SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1802687C0 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800482BC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180155680 (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(__int64 a1, _OWORD *a2)
{
  size_t v2; // rdi
  __int16 *v3; // r12
  _QWORD *v4; // r13
  __int16 *v5; // r14
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // ecx
  char Setting; // al
  char v14; // al
  int v15; // eax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  size_t v19; // rcx
  _QWORD *v20; // rax
  const struct std::nothrow_t *v21; // rdx
  void *v22; // rcx
  __int64 v23; // [rsp+28h] [rbp-51h]
  struct _Mtx_internal_imp_t *v24; // [rsp+30h] [rbp-49h]
  __int128 v25; // [rsp+40h] [rbp-39h]
  _QWORD *v26; // [rsp+50h] [rbp-29h]
  __int128 v27; // [rsp+60h] [rbp-19h] BYREF
  __int128 v28; // [rsp+70h] [rbp-9h] BYREF
  __int128 v29; // [rsp+80h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v24 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v8 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    goto LABEL_15;
  }
  v5 = (__int16 *)(a1 + 88);
  v3 = (__int16 *)(a1 + 94);
  while ( 1 )
  {
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    v10 = -1LL;
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( v5 == v3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        (const char *)0x7FFFFFFFFFFFFFFFLL);
    }
    else
    {
      *(_QWORD *)&v29 = 0LL;
      *((_QWORD *)&v29 + 1) = 7LL;
      LOWORD(v28) = 0;
      v12 = *v5;
      if ( v12 == 2 )
      {
        if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 273), 0, 1) == 1 )
        {
          v20 = (_QWORD *)(a1 + 240);
          if ( *(_QWORD *)(a1 + 264) >= 8uLL )
            v20 = (_QWORD *)*v20;
          *(_QWORD *)&v25 = v20;
          *((_QWORD *)&v25 + 1) = *(_QWORD *)(a1 + 256);
          v27 = v25;
          Setting = Microsoft::Diagnostics::SettingsManager::GetSetting(
                      qword_180382968,
                      &v27,
                      a1 + 280,
                      0x7FFFFFFFFFFFFFFFLL);
          *(_BYTE *)(a1 + 274) = Setting;
          v11 = 0x7FFFFFFFFFFFFFFELL;
          v10 = -1LL;
          v9 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          Setting = *(_BYTE *)(a1 + 274);
        }
        if ( Setting )
        {
          v4 = (_QWORD *)(a1 + 280);
          if ( &v28 != (__int128 *)(a1 + 280) )
          {
            v2 = *(_QWORD *)(a1 + 296);
            if ( *(_QWORD *)(a1 + 304) >= 8uLL )
              v4 = (_QWORD *)*v4;
            if ( v2 <= 7 )
            {
              *(_QWORD *)&v29 = *(_QWORD *)(a1 + 296);
              v2 *= 2LL;
              memmove_0(&v28, v4, v2);
              *(_WORD *)((char *)&v28 + v2) = 0;
              goto LABEL_26;
            }
            goto LABEL_19;
          }
        }
        goto LABEL_26;
      }
    }
    if ( !v12 )
      break;
    if ( v12 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x185,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        (const char *)v9);
      __debugbreak();
    }
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 192), 0, 1) == 1 )
      *(_BYTE *)(a1 + 193) = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(a1, v11, v10, v9);
    if ( *(_BYTE *)(a1 + 193) )
    {
      std::wstring::operator=((char *)&v28, (char *)(a1 + 200));
      v14 = *(_BYTE *)(a1 + 193);
      goto LABEL_27;
    }
LABEL_28:
    if ( *((_QWORD *)&v29 + 1) >= 8uLL )
    {
      v21 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v29 + 1) + 2);
      v22 = (void *)v28;
      if ( (unsigned __int64)v21 >= 0x1000 )
      {
        v21 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v29 + 1) + 41);
        v22 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v22 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v22, v21);
          __debugbreak();
        }
      }
      operator delete(v22, v21);
    }
    ++v5;
  }
LABEL_15:
  std::wstring::operator=((char *)&v28, (char *)(a1 + 96));
  while ( 1 )
  {
    *a2 = v28;
    a2[1] = v29;
    v15 = _Mtx_unlock(v24);
    if ( !v15 )
      return a2;
    std::_Throw_C_error(v15);
LABEL_19:
    if ( v2 > v11 )
      std::_Xlength_error("string too long");
    if ( (v2 | 7) > v11 )
    {
      v17 = v11;
    }
    else
    {
      v17 = 10LL;
      if ( (v2 | 7) >= 0xA )
        v17 = v2 | 7;
    }
    v23 = v17;
    v18 = v17 + 1;
    v19 = 2 * (v17 + 1);
    if ( v18 > v9 )
      v19 = v10;
    v26 = std::_Allocate<16,std::_Default_allocate_traits,0>(v19);
    *(_QWORD *)&v29 = v2;
    *((_QWORD *)&v29 + 1) = v23;
    v2 *= 2LL;
    memcpy_0(v26, v4, v2);
    *(_WORD *)((char *)v26 + v2) = 0;
    *(_QWORD *)&v28 = v26;
LABEL_26:
    v14 = *(_BYTE *)(a1 + 274);
LABEL_27:
    if ( !v14 )
      goto LABEL_28;
  }
}
