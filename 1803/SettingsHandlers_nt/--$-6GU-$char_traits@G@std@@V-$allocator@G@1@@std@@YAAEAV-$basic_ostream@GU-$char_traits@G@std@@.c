/*
 * XREFs of ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180114D98
 * Callers:
 *     ?GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18013B1F8 (-GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801EE5C4 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180205BC8 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1800972E4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180097D20 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800AA2DC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x1800AD520 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::operator<<<unsigned short>(__int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 *v3; // rbx
  int v4; // edi
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  char *v9; // rcx
  int v10; // eax
  char v11; // dl
  char *v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 *v16; // [rsp+28h] [rbp-40h] BYREF
  char v17; // [rsp+30h] [rbp-38h]
  int v19; // [rsp+78h] [rbp+10h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v19 = 0;
  v5 = a2[2];
  v6 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0LL;
  else
    v7 = v6 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v16, a1);
  if ( v17 )
  {
    try
    {
      if ( (*(_DWORD *)((_BYTE *)v3 + *(int *)(*v3 + 4) + 24) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                   *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72),
                                   *(_WORD *)((char *)v3 + *(int *)(*v3 + 4) + 88)) == 0xFFFF )
          {
            v4 = 4;
            v19 = 4;
            goto LABEL_11;
          }
          --v7;
        }
      }
      if ( v2[3] >= 8uLL )
        v2 = (_QWORD *)*v2;
      v8 = *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72);
      if ( (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v8 + 72LL))(v8, v2, v5) == v5 )
      {
LABEL_11:
        while ( v7 )
        {
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                   *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72),
                                   *(_WORD *)((char *)v3 + *(int *)(*v3 + 4) + 88)) == 0xFFFF )
          {
            v4 |= 4u;
            goto LABEL_14;
          }
          --v7;
        }
      }
      else
      {
        v4 = 4;
LABEL_14:
        v19 = v4;
      }
      *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 40) = 0LL;
    }
    catch ( ... )
    {
      v13 = (char *)a1 + *(int *)(*a1 + 4);
      v14 = *((_DWORD *)v13 + 4) | 4;
      if ( !*((_QWORD *)v13 + 9) )
        LOBYTE(v14) = v13[16] | 4;
      v15 = v14 & 0x17;
      *((_DWORD *)v13 + 4) = v15;
      if ( (v15 & *((_DWORD *)v13 + 5)) != 0 )
        throw;
      v3 = a1;
      v4 = v19;
    }
  }
  else
  {
    v4 = 4;
  }
  v9 = (char *)v3 + *(int *)(*v3 + 4);
  if ( v4 )
  {
    v10 = v4 | *((_DWORD *)v9 + 4);
    v11 = v10 | 4;
    if ( *((_QWORD *)v9 + 9) )
      v11 = v10;
    std::ios_base::clear((std::ios_base *)v9, v11, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v16);
  return v3;
}
