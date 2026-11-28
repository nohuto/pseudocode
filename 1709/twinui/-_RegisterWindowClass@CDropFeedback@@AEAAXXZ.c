/*
 * XREFs of ?_RegisterWindowClass@CDropFeedback@@AEAAXXZ @ 0x1804559F8
 * Callers:
 *     ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x180454CCC (-RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall CDropFeedback::_RegisterWindowClass(CDropFeedback *this)
{
  HBRUSH__ *StockObject; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 3;
  wcex.lpfnWndProc = CDropFeedback::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&LInf;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH__ *)GetStockObject(4);
  wcex.cbWndExtra = 8;
  wcex.hbrBackground = StockObject;
  wcex.lpszClassName = L"ImmersiveDropFeedback";
  RegisterClassExW(&wcex);
}
