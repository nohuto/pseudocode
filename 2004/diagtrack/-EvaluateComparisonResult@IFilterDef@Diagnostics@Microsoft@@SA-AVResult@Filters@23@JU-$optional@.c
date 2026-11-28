/*
 * XREFs of ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007827C
 * Callers:
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800719B0 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180076180 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18008A8E0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800BA930 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     <none>
 */

BOOL *__fastcall Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(BOOL *a1, int a2, unsigned __int64 a3)
{
  BOOL v3; // eax
  unsigned __int64 v4; // r8
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  bool v12; // zf

  if ( a2 == 0x7FFFFFFF )
  {
    *a1 = 2;
    return a1;
  }
  v3 = 0;
  v4 = HIDWORD(a3);
  if ( (unsigned int)v4 <= 5 )
  {
    if ( (_DWORD)v4 == 5 )
    {
      LOBYTE(v3) = a2 <= 0;
      goto LABEL_12;
    }
    if ( (_DWORD)v4 )
    {
      v9 = v4 - 1;
      if ( !v9 )
        goto LABEL_7;
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
            v3 = a2 >= 0;
          goto LABEL_12;
        }
        v12 = a2 == -1;
      }
      else
      {
        v12 = a2 == 1;
      }
      LOBYTE(v3) = v12;
      goto LABEL_12;
    }
LABEL_10:
    if ( !a2 )
      v3 = 1;
    goto LABEL_12;
  }
  v5 = v4 - 6;
  if ( !v5 )
    goto LABEL_10;
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_7:
    LOBYTE(v3) = a2 != 0;
    goto LABEL_12;
  }
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_10;
  if ( v7 == 1 )
    goto LABEL_7;
LABEL_12:
  *a1 = v3;
  return a1;
}
