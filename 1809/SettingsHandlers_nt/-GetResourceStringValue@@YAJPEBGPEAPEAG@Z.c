/*
 * XREFs of ?GetResourceStringValue@@YAJPEBGPEAPEAG@Z @ 0x18008173C
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180229F5C (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetResourceStringValue(const unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_InputMethod_UnavailableInputMethod",
           (const unsigned __int16 *)a2,
           a3);
}
