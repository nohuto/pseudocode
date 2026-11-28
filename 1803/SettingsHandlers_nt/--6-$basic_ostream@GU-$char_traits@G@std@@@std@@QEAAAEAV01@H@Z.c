/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1801283E0
 * Callers:
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemAction@@@Z @ 0x18014E45C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@@Z @ 0x18014E51C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18014E51C.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1801FE014 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001BA08 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180095394 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18009726C (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1800972E4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180097D20 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800AA2DC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::basic_ostream<unsigned short>::operator<<(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // ebx
  const struct std::locale::facet *v3; // r14
  __int64 v4; // rcx
  char *v5; // r9
  int v6; // eax
  char v7; // dl
  char *v9; // rdx
  int v10; // eax
  int v11; // eax
  char v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]
  __int64 *v14; // [rsp+60h] [rbp-38h] BYREF
  char v15; // [rsp+68h] [rbp-30h]
  char v16[40]; // [rsp+70h] [rbp-28h] BYREF
  int v18; // [rsp+B0h] [rbp+18h]
  char v19; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v14, a1);
  if ( v15 )
  {
    std::locale::locale((std::locale *)&v19, *(const struct std::locale **)((char *)v1 + *(int *)(*v1 + 4) + 64));
    v3 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)&v19);
    std::locale::~locale((std::locale *)&v19);
    try
    {
      v4 = *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72);
      v12 = 0;
      v13 = v4;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v3 + 72LL))(v3, v16, &v12);
      if ( v16[0] )
        v2 = 4;
      v18 = v2;
    }
    catch ( ... )
    {
      v9 = (char *)a1 + *(int *)(*a1 + 4);
      v10 = *((_DWORD *)v9 + 4) | 4;
      if ( !*((_QWORD *)v9 + 9) )
        LOBYTE(v10) = v9[16] | 4;
      v11 = v10 & 0x17;
      *((_DWORD *)v9 + 4) = v11;
      if ( (v11 & *((_DWORD *)v9 + 5)) != 0 )
        throw;
      v1 = a1;
      v2 = v18;
    }
  }
  v5 = (char *)v1 + *(int *)(*v1 + 4);
  if ( v2 )
  {
    v6 = v2 | *((_DWORD *)v5 + 4);
    v7 = v6 | 4;
    if ( *((_QWORD *)v5 + 9) )
      v7 = v6;
    std::ios_base::clear((std::ios_base *)((char *)v1 + *(int *)(*v1 + 4)), v7, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v14);
  return v1;
}
