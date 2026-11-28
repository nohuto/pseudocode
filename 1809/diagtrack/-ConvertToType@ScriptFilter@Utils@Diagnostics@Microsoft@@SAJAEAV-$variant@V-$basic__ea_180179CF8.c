/*
 * XREFs of ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x180179CF8
 * Callers:
 *     ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017C400 (-ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18017CE30 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(__int64 a1, int a2)
{
  __int64 v2; // rdx

  v2 = (unsigned int)(a2 - 245);
  if ( !(_DWORD)v2 )
  {
    LOBYTE(v2) = 0;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v2);
  }
  v2 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v2 )
    goto LABEL_9;
  v2 = (unsigned int)(v2 - 1);
  if ( (_DWORD)v2 )
  {
    v2 = (unsigned int)(v2 - 1);
    if ( (_DWORD)v2 )
    {
      v2 = (unsigned int)(v2 - 1);
      if ( (_DWORD)v2 )
        return 2277838931LL;
LABEL_9:
      LOBYTE(v2) = 2;
      return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v2);
    }
    LODWORD(v2) = 3;
  }
  else
  {
    LODWORD(v2) = 1;
  }
  return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v2);
}
