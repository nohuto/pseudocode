/*
 * XREFs of ?InitializeThread@CChangeNotify@@AEAAXXZ @ 0x1800ADB5C
 * Callers:
 *     ?s_ThreadStartUp@CChangeNotify@@SAKPEAX@Z @ 0x1800ADB20 (-s_ThreadStartUp@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CChangeNotify::InitializeThread(CChangeNotify *this)
{
  __int64 v2; // rax
  __int64 *v3; // rdx
  HWND v4; // rcx

  v2 = SHCreateWorkerWindowW(CChangeNotify::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
  v3 = (__int64 *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = v2;
  *v3 = v2;
  v4 = (HWND)*((_QWORD *)this + 3);
  if ( v4 )
  {
    ChangeWindowMessageFilterEx(v4, 0x401u, 1u, 0LL);
    ChangeWindowMessageFilterEx(*((HWND *)this + 3), 0x402u, 1u, 0LL);
    ChangeWindowMessageFilterEx(*((HWND *)this + 3), 0x403u, 1u, 0LL);
    ChangeWindowMessageFilterEx(*((HWND *)this + 3), 0x406u, 1u, 0LL);
    ChangeWindowMessageFilterEx(*((HWND *)this + 3), 0, 1u, 0LL);
  }
}
