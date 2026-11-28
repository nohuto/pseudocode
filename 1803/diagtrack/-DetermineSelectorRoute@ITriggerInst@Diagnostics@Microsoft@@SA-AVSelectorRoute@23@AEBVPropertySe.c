/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18015FB50
 * Callers:
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1801208C4 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180128564 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 *     ?Parse@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180134320 (-Parse@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilterNo.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801604A4 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(__int16 *a1, __int64 a2)
{
  char *v2; // r8
  unsigned __int64 v3; // rdx
  char *v4; // r11
  __int64 v5; // r9
  const wchar_t *v6; // r10
  __int64 v7; // rbx
  signed __int64 v8; // r11
  __int16 v9; // ax
  char *v10; // r11
  const wchar_t *v11; // r10
  __int64 v12; // rbx
  signed __int64 v13; // r11
  char *v14; // r11
  const wchar_t *v15; // r10
  __int64 v16; // rbx
  signed __int64 v17; // r11
  char *v18; // r11
  const wchar_t *v19; // r10
  __int64 v20; // rbx
  signed __int64 v21; // r11
  char *v22; // r11
  const wchar_t *v23; // r10
  __int64 v24; // rbx
  signed __int64 v25; // r11
  char *v26; // r11
  const wchar_t *v27; // r10
  signed __int64 v28; // r11
  __int64 v29; // rbx
  char *v30; // r11
  const wchar_t *v31; // r10
  __int64 v32; // rbx
  signed __int64 v33; // r11
  char *v34; // rbx
  const wchar_t *v35; // r11
  __int64 v36; // r10
  signed __int64 v37; // rbx
  char *v38; // r11
  const wchar_t *v39; // r10
  __int64 v40; // rbx
  signed __int64 v41; // r11
  const wchar_t *v42; // rdx
  signed __int64 v43; // r8

  v2 = *(char **)a2;
  if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2 - 40LL) < 0x28 )
  {
    v3 = *((_QWORD *)v2 + 3);
    v4 = v2;
    if ( v3 >= 8 )
      v4 = *(char **)v2;
    v5 = *((_QWORD *)v2 + 2);
    if ( v5 == 4 )
    {
      v6 = L"_pid";
      v7 = 4LL;
      v8 = v4 - (char *)L"_pid";
      while ( *(const wchar_t *)((char *)v6 + v8) == *v6 )
      {
        ++v6;
        if ( !--v7 )
        {
          v9 = 1;
          goto LABEL_73;
        }
      }
    }
    v10 = v2;
    if ( v3 >= 8 )
      v10 = *(char **)v2;
    if ( v5 == 4 )
    {
      v11 = L"_tid";
      v12 = 4LL;
      v13 = v10 - (char *)L"_tid";
      while ( *(const wchar_t *)((char *)v11 + v13) == *v11 )
      {
        ++v11;
        if ( !--v12 )
        {
          v9 = 2;
          goto LABEL_73;
        }
      }
    }
    v14 = v2;
    if ( v3 >= 8 )
      v14 = *(char **)v2;
    if ( v5 == 4 )
    {
      v15 = L"_aid";
      v16 = 4LL;
      v17 = v14 - (char *)L"_aid";
      while ( *(const wchar_t *)((char *)v15 + v17) == *v15 )
      {
        ++v15;
        if ( !--v16 )
        {
          v9 = 3;
          goto LABEL_73;
        }
      }
    }
    v18 = v2;
    if ( v3 >= 8 )
      v18 = *(char **)v2;
    if ( v5 == 7 )
    {
      v19 = L"_opcode";
      v20 = 7LL;
      v21 = v18 - (char *)L"_opcode";
      while ( *(const wchar_t *)((char *)v19 + v21) == *v19 )
      {
        ++v19;
        if ( !--v20 )
        {
          *a1 = 4;
          return a1;
        }
      }
    }
    v22 = v2;
    if ( v3 >= 8 )
      v22 = *(char **)v2;
    if ( v5 == 10 )
    {
      v23 = L"_timestamp";
      v24 = 10LL;
      v25 = v22 - (char *)L"_timestamp";
      while ( *(const wchar_t *)((char *)v23 + v25) == *v23 )
      {
        ++v23;
        if ( !--v24 )
        {
          *a1 = 5;
          return a1;
        }
      }
    }
    v26 = v2;
    if ( v3 >= 8 )
      v26 = *(char **)v2;
    if ( v5 == 6 )
    {
      v27 = L"_appid";
      v28 = v26 - (char *)L"_appid";
      v29 = 6LL;
      while ( *(const wchar_t *)((char *)v27 + v28) == *v27 )
      {
        ++v27;
        if ( !--v29 )
        {
          *a1 = 6;
          return a1;
        }
      }
    }
    v30 = v2;
    if ( v3 >= 8 )
      v30 = *(char **)v2;
    if ( v5 == 7 )
    {
      v31 = L"_appver";
      v32 = 7LL;
      v33 = v30 - (char *)L"_appver";
      while ( *(const wchar_t *)((char *)v31 + v33) == *v31 )
      {
        ++v31;
        if ( !--v32 )
        {
          *a1 = 7;
          return a1;
        }
      }
    }
    v34 = v2;
    if ( v3 >= 8 )
      v34 = *(char **)v2;
    if ( v5 == 5 )
    {
      v35 = L"_cpid";
      v36 = 5LL;
      v37 = v34 - (char *)L"_cpid";
      while ( *(const wchar_t *)((char *)v35 + v37) == *v35 )
      {
        ++v35;
        if ( !--v36 )
        {
          v9 = 8;
          goto LABEL_73;
        }
      }
    }
    v38 = v2;
    if ( v3 >= 8 )
      v38 = *(char **)v2;
    if ( v5 == 10 )
    {
      v39 = L"_eventname";
      v40 = 10LL;
      v41 = v38 - (char *)L"_eventname";
      while ( *(const wchar_t *)((char *)v39 + v41) == *v39 )
      {
        ++v39;
        if ( !--v40 )
        {
          v9 = 9;
          goto LABEL_73;
        }
      }
    }
    if ( v3 >= 8 )
      v2 = *(char **)v2;
    if ( v5 == 12 )
    {
      v42 = L"_containerid";
      v43 = v2 - (char *)L"_containerid";
      while ( *(const wchar_t *)((char *)v42 + v43) == *v42 )
      {
        ++v42;
        if ( !--v5 )
        {
          *a1 = 10;
          return a1;
        }
      }
    }
  }
  v9 = 0;
LABEL_73:
  *a1 = v9;
  return a1;
}
