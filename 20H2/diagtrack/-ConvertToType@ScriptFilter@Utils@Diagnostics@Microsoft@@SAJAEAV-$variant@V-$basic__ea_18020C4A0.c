/*
 * XREFs of ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x18020C4A0
 * Callers:
 *     ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020E0A0 (-ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020E8B0 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdx

  v4 = (unsigned int)(a2 - 245);
  if ( !(_DWORD)v4 )
  {
    LOBYTE(v4) = 0;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v4, a3, a4);
  }
  v4 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v4 )
    goto LABEL_9;
  v4 = (unsigned int)(v4 - 1);
  if ( (_DWORD)v4 )
  {
    v4 = (unsigned int)(v4 - 1);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 != 1 )
        return 2277838931LL;
LABEL_9:
      LOBYTE(v4) = 2;
      return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v4, a3, a4);
    }
    LODWORD(v4) = 3;
  }
  else
  {
    LODWORD(v4) = 1;
  }
  return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v4, a3, a4);
}
