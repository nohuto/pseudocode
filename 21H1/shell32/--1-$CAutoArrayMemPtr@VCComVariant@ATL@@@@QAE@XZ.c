/*
 * XREFs of ??1?$CAutoArrayMemPtr@VCComVariant@ATL@@@@QAE@XZ @ 0x69CACF3E
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection@@@Z @ 0x69CAD8D7 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection.c)
 * Callees:
 *     ??_ECComVariant@ATL@@QAEPAXI@Z @ 0x69CACF50 (--_ECComVariant@ATL@@QAEPAXI@Z.c)
 */

ATL::CComVariant *__thiscall CAutoArrayMemPtr<ATL::CComVariant>::~CAutoArrayMemPtr<ATL::CComVariant>(int *this)
{
  ATL::CComVariant *result; // eax

  result = (ATL::CComVariant *)*this;
  *this = 0;
  if ( result )
    return (ATL::CComVariant *)ATL::CComVariant::`vector deleting destructor'(result, (unsigned int)this);
  return result;
}
