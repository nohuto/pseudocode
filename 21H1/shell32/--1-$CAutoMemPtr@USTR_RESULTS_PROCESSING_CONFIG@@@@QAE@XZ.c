/*
 * XREFs of ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QAE@XZ @ 0x69C9CCEE
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 * Callees:
 *     ??_GSTR_RESULTS_PROCESSING_CONFIG@@QAEPAXI@Z @ 0x69C9CE33 (--_GSTR_RESULTS_PROCESSING_CONFIG@@QAEPAXI@Z.c)
 */

STR_RESULTS_PROCESSING_CONFIG *__thiscall CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>::~CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>(
        int *this)
{
  STR_RESULTS_PROCESSING_CONFIG *result; // eax

  result = (STR_RESULTS_PROCESSING_CONFIG *)*this;
  *this = 0;
  if ( result )
    return (STR_RESULTS_PROCESSING_CONFIG *)STR_RESULTS_PROCESSING_CONFIG::`scalar deleting destructor'(
                                              result,
                                              (unsigned int)this);
  return result;
}
