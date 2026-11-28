/*
 * XREFs of ?AreTypesComparable@Math@Utils@Diagnostics@Microsoft@@SA_NW4_TDH_IN_TYPE@@0AEAW45@@Z @ 0x18011E344
 * Callers:
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x18011EB60 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::Utils::Math::AreTypesComparable(
        enum _TDH_IN_TYPE a1,
        unsigned int a2,
        enum _TDH_IN_TYPE *a3)
{
  int v3; // r10d
  int v4; // eax
  int v5; // eax

  if ( a1 == a2 )
  {
    *a3 = a1;
  }
  else
  {
    v3 = 843782;
    if ( ((unsigned int)a1 > TDH_INTYPE_SID || !_bittest(&v3, a1)) && (unsigned int)(a1 - 300) > 7
      || (a2 > 0x13 || !_bittest(&v3, a2)) && a2 - 300 > 7 )
    {
      if ( (a1 == TDH_INTYPE_INT64 || a1 == TDH_INTYPE_FILETIME || a1 == TDH_INTYPE_SIZET)
        && ((a2 - 3) & 0xFFFFFFF9) == 0 )
      {
        *a3 = TDH_INTYPE_INT64;
        return 1;
      }
      if ( a1 == TDH_INTYPE_INT32 )
      {
        if ( ((a2 - 3) & 0xFFFFFFF9) == 0 && a2 != 9 )
        {
          *a3 = TDH_INTYPE_INT32;
          return 1;
        }
      }
      else if ( a1 == TDH_INTYPE_INT16 )
      {
        if ( ((a2 - 3) & 0xFFFFFFFD) == 0 )
        {
          *a3 = TDH_INTYPE_INT16;
          return 1;
        }
      }
      else
      {
        if ( (unsigned int)a1 <= TDH_INTYPE_HEXINT64 && (v4 = 2294784, _bittest(&v4, a1)) || a1 == TDH_INTYPE_SIZET )
        {
          if ( a2 <= 0x15 && (v5 = 2295120, _bittest(&v5, a2)) || a2 == 308 )
          {
            *a3 = TDH_INTYPE_UINT64;
            return 1;
          }
        }
        if ( (a1 == TDH_INTYPE_UINT32 || a1 == TDH_INTYPE_HEXINT32)
          && (((a2 - 4) & 0xFFFFFFF9) == 0 && a2 != 10 || a1 == TDH_INTYPE_HEXINT32) )
        {
          *a3 = TDH_INTYPE_UINT32;
          return 1;
        }
        if ( a1 == TDH_INTYPE_UINT16 )
        {
          if ( ((a2 - 4) & 0xFFFFFFFD) == 0 )
          {
            *a3 = TDH_INTYPE_UINT16;
            return 1;
          }
        }
        else if ( (unsigned int)(a1 - 11) <= 1 && a2 - 11 <= 1 )
        {
          *a3 = TDH_INTYPE_DOUBLE;
          return 1;
        }
      }
      return 0;
    }
    *a3 = TDH_INTYPE_UNICODESTRING;
  }
  return 1;
}
