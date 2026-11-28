/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180195E5C
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801957B0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180195BD4 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18019482C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180194890 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801948D4 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180194914 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x180195890 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1801958DC (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180195964 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180195BD4 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x180195D6C (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x180195DC0 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 *     ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x180195E08 (-RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x1801960D8 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 */

void __fastcall JsonRenderer::RenderValue(JsonRenderer *this, const struct JsonConstIterator *a2)
{
  JsonRenderer *v2; // r9
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  const char *v9; // rdx
  __int64 v10; // r8
  JsonRenderer *v11; // r9
  JsonRenderer *v12; // r9
  JsonRenderer *v13; // r9
  __int64 v14; // r9
  struct _FILETIME v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  char v19; // r8
  struct _FILETIME v20[2]; // [rsp+20h] [rbp-20h] BYREF

  v2 = this;
  v3 = **(_QWORD **)a2 + 4LL * *((unsigned int *)a2 + 2);
  v4 = *(unsigned __int8 *)(v3 + 7);
  if ( v4 > 0xFA )
  {
    v16 = v4 - 251;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        v9 = "null";
        goto LABEL_28;
      }
      v18 = v17 - 2;
      if ( v18 )
      {
        if ( v18 != 1 )
          goto LABEL_23;
        v19 = 1;
      }
      else
      {
        v19 = 0;
      }
      JsonRenderer::RenderStructure(v2, a2, v19);
      return;
    }
    if ( *(_DWORD *)(v3 + 8) == 16 )
    {
      *(_OWORD *)&v20[0].dwLowDateTime = *(_OWORD *)JsonValue::Data((JsonValue *)v3, 0LL);
    }
    else
    {
      v20[0] = 0LL;
      v20[1] = 0LL;
    }
    JsonRenderer::RenderUuid(v2, (struct _GUID *)v20);
  }
  else
  {
    if ( v4 != 250 )
    {
      v5 = v4 - 245;
      if ( !v5 )
      {
        JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
          (__int64)v20,
          (JsonValue *)v3);
        JsonRenderer::RenderString(v14, (__int64 *)v20);
        return;
      }
      v6 = v5 - 1;
      if ( !v6 )
      {
        v20[0] = (struct _FILETIME)JsonImplementType<unsigned __int64>::GetUnchecked((JsonValue *)v3);
        JsonRenderer::RenderUInt(v13, (unsigned __int64 *)v20);
        return;
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        v20[0] = (struct _FILETIME)JsonImplementType<__int64>::GetUnchecked((JsonValue *)v3);
        JsonRenderer::RenderInt(v12, (__int64 *)v20);
        return;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v20[0] = (struct _FILETIME)*(_OWORD *)&JsonImplementType<double>::GetUnchecked((JsonValue *)v3);
        JsonRenderer::RenderFloat(v11, (double *)v20);
        return;
      }
      if ( v8 == 1 )
      {
        if ( !JsonImplementType<bool>::GetUnchecked((JsonValue *)v3) )
        {
          v9 = "false";
          v10 = 5LL;
LABEL_29:
          JsonInternal::PodVector<char>::append((char *)v2 + 8, v9, v10);
          return;
        }
        v9 = "true";
LABEL_28:
        v10 = 4LL;
        goto LABEL_29;
      }
LABEL_23:
      (**(void (__fastcall ***)(JsonRenderer *, __int64, const struct JsonConstIterator *))v2)(v2, (__int64)v2 + 8, a2);
      return;
    }
    if ( *(_DWORD *)(v3 + 8) == 8 )
      v15 = *(struct _FILETIME *)JsonValue::Data((JsonValue *)v3, 0LL);
    else
      v15 = 0LL;
    v20[0] = v15;
    JsonRenderer::RenderTime(v2, v20);
  }
}
