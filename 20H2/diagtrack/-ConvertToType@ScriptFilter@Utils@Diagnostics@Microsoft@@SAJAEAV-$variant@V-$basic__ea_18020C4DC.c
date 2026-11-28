/*
 * XREFs of ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4_TDH_IN_TYPE@@@Z @ 0x18020C4DC
 * Callers:
 *     ?CallMetadataFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020B23C (-CallMetadataFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV-$map@U-$pair@VDataModelType@.c)
 *     ?Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020D850 (-Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Dia.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // al
  bool v5; // zf

  if ( (int)a2 > 7 )
  {
    switch ( (_DWORD)a2 )
    {
      case 8:
        goto LABEL_18;
      case 9:
LABEL_17:
        v4 = 1;
        goto LABEL_19;
      case 0xA:
        goto LABEL_18;
    }
    if ( (int)a2 > 12 )
    {
      v5 = (_DWORD)a2 == 13;
LABEL_9:
      if ( !v5 )
        return 2277838931LL;
      goto LABEL_18;
    }
    v4 = 3;
  }
  else
  {
    if ( (_DWORD)a2 == 7 )
      goto LABEL_17;
    v4 = 0;
    if ( (int)a2 <= 0 )
      return 2277838931LL;
    if ( (int)a2 > 2 )
    {
      if ( (_DWORD)a2 != 3 )
      {
        if ( (_DWORD)a2 != 4 )
        {
          if ( (_DWORD)a2 != 5 )
          {
            v5 = (_DWORD)a2 == 6;
            goto LABEL_9;
          }
          goto LABEL_17;
        }
LABEL_18:
        v4 = 2;
        goto LABEL_19;
      }
      goto LABEL_17;
    }
  }
LABEL_19:
  LOBYTE(a2) = v4;
  return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, a2, a3, a4);
}
