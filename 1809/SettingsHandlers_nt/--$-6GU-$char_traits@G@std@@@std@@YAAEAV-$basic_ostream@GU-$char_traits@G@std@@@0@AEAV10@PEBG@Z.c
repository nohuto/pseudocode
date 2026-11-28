/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180098270
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180025430 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x180148840 (-GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemAction@@@Z @ 0x18015CE4C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18015CE4C.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@@Z @ 0x18015CF14 (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18015CF14.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801EE8C0 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1801FE888 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802068D0 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180097F1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18009E074 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18009ECFC (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800B37D4 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x1800B705C (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1, _WORD *a2)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  int v9; // eax
  __int16 v10; // ax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  _BYTE v18[64]; // [rsp+28h] [rbp-40h] BYREF

  v3 = a1;
  v4 = 0;
  v5 = std::char_traits<unsigned short>::length(a2);
  v6 = v5;
  v7 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v18, v3);
  if ( v18[8] )
  {
    v9 = *(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0;
    if ( v9 != 64 )
    {
      while ( v8 > 0 )
      {
        try
        {
          v10 = std::basic_streambuf<unsigned short>::sputc(
                  *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                  *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88));
        }
        catch ( ... )
        {
          v15 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
          v16 = *(_DWORD *)(v15 + 16) | 4;
          if ( !*(_QWORD *)(v15 + 72) )
            LOBYTE(v16) = *(_BYTE *)(v15 + 16) | 4;
          v17 = v16 & 0x17;
          *(_DWORD *)(v15 + 16) = v17;
          if ( (v17 & *(_DWORD *)(v15 + 20)) != 0 )
            throw;
          v3 = a1;
          v4 = 0;
          goto LABEL_18;
        }
        if ( v10 == -1 )
          goto LABEL_15;
        --v8;
      }
    }
    v11 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
    if ( (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v11 + 72LL))(v11, a2, v6) == v6 )
    {
      while ( v8 > 0 )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                                 *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88)) == 0xFFFF )
          goto LABEL_15;
        --v8;
      }
    }
    else
    {
LABEL_15:
      v4 = 4;
    }
    *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
  }
  else
  {
    v4 = 4;
  }
LABEL_18:
  v12 = v3 + *(int *)(*(_QWORD *)v3 + 4LL);
  if ( v4 )
  {
    v13 = v4 | *(_DWORD *)(v12 + 16) | 4;
    if ( *(_QWORD *)(v12 + 72) )
      v13 = v4 | *(_DWORD *)(v12 + 16);
    std::ios_base::clear((std::ios_base *)v12, v13, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v18);
  return v3;
}
