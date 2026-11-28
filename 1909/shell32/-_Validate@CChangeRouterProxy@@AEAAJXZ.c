/*
 * XREFs of ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180094F08
 * Callers:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180094DE8 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     _SCNGetWindow @ 0x180095FA4 (_SCNGetWindow.c)
 */

__int64 __fastcall CChangeRouterProxy::_Validate(CChangeRouterProxy *this)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  HWND v5; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = (HWND)SHCreateWorkerWindowW(CChangeRouterProxy::s_WndProc, 0LL, 0LL);
    *((_QWORD *)this + 4) = v5;
    if ( v5 )
      ChangeWindowMessageFilterEx(v5, 0x410u, 1u, 0LL);
    if ( !*((_QWORD *)this + 1) )
      *((_QWORD *)this + 1) = g_pfn_DSA_Create(32, 4);
  }
  if ( *((_QWORD *)this + 4)
    && *((_QWORD *)this + 1)
    && (v3 = (HWND)SCNGetWindow(2LL), (*((_QWORD *)this + 3) = v3) != 0LL) )
  {
    GetWindowThreadProcessId(v3, (LPDWORD)this + 4);
    *((_DWORD *)this + 10) = GetCurrentThreadId();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
