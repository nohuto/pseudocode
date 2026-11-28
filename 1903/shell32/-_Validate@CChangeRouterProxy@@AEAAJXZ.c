/*
 * XREFs of ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x18004E0D0
 * Callers:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18004DFB0 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     _SCNGetWindow @ 0x18004F174 (_SCNGetWindow.c)
 */

__int64 __fastcall CChangeRouterProxy::_Validate(DWORD *this)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  HWND v5; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = (HWND)SHCreateWorkerWindowW(CChangeRouterProxy::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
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
    GetWindowThreadProcessId(v3, this + 4);
    this[10] = GetCurrentThreadId();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
