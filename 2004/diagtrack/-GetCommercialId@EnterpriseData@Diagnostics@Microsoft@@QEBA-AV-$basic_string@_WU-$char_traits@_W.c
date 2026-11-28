/*
 * XREFs of ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180047E20
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18017AF5C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1802687C0 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180047F60 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::GetCommercialId(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  const struct std::nothrow_t *v6; // rdx
  char *v7; // rcx
  char *v8; // r8
  char *v9; // rcx
  char *v11; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-20h]

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1, a2);
  if ( !*(_QWORD *)(a2 + 16) )
  {
    v4 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 312, &v11);
    if ( a2 != v4 )
    {
      v5 = *(_QWORD *)(a2 + 24);
      if ( v5 >= 8 )
      {
        v6 = (const struct std::nothrow_t *)(2 * v5 + 2);
        v7 = *(char **)a2;
        if ( (unsigned __int64)v6 >= 0x1000 )
        {
          v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
          v8 = (char *)*((_QWORD *)v7 - 1);
          v9 = (char *)(v7 - v8);
          if ( (unsigned __int64)(v9 - 8) > 0x1F )
          {
LABEL_12:
            _o__invalid_parameter_noinfo_noreturn(v9, v6);
            __debugbreak();
LABEL_13:
            operator delete(v9, v6);
            return a2;
          }
          v7 = v8;
        }
        operator delete(v7, v6);
      }
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
      *(_OWORD *)a2 = *(_OWORD *)v4;
      *(_OWORD *)(a2 + 16) = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
    }
    if ( v12 >= 8 )
    {
      v6 = (const struct std::nothrow_t *)(2 * v12 + 2);
      v9 = v11;
      if ( (unsigned __int64)v6 < 0x1000 )
        goto LABEL_13;
      v6 = (const struct std::nothrow_t *)(2 * v12 + 41);
      v9 = (char *)*((_QWORD *)v11 - 1);
      if ( (unsigned __int64)(v11 - v9 - 8) <= 0x1F )
        goto LABEL_13;
      goto LABEL_12;
    }
  }
  return a2;
}
