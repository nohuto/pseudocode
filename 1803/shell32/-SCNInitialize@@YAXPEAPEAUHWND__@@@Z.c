/*
 * XREFs of ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x180209320
 * Callers:
 *     _SCNGetWindow @ 0x18002B5F4 (_SCNGetWindow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CChangeNotify@@QEAA@PEAPEAUHWND__@@@Z @ 0x180207D28 (--0CChangeNotify@@QEAA@PEAPEAUHWND__@@@Z.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802080A0 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 */

void __fastcall SCNInitialize(HWND *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  CChangeNotify *v3; // rax
  CChangeNotify *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rax

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  EnterCriticalSection(v2);
  if ( !*a1 || !IsWindow(*a1) )
  {
    *a1 = 0LL;
    v3 = (CChangeNotify *)operator new((DirectUI *)0x120, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v4 = CChangeNotify::CChangeNotify(v3, a1);
    else
      v4 = 0LL;
    if ( v4 && !SHCreateThread(CChangeNotify::s_ThreadProc, v4, 0x218u, CChangeNotify::s_ThreadStartUp) )
      CChangeNotify::`scalar deleting destructor'(v4);
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  LeaveCriticalSection(v5);
}
