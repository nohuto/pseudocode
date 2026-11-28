/*
 * XREFs of ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x1801C4CFC
 * Callers:
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801C213C (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C23FC (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1801C25A8 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C3A84 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall CJsonSerializer::_InputMethodToString(CJsonSerializer *this, UI_INPUT_METHOD inputMethod)
{
  const wchar_t *v2; // rcx
  int v3; // edx
  int v4; // edx

  v2 = L"Unknown";
  v3 = inputMethod - 1;
  if ( !v3 )
    return L"Keyboard";
  v4 = v3 - 1;
  if ( !v4 )
    return L"Mouse";
  if ( v4 == 1 )
    return L"Touch";
  return v2;
}
