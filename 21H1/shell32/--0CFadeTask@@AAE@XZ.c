/*
 * XREFs of ??0CFadeTask@@AAE@XZ @ 0x698D1325
 * Callers:
 *     _CFadeTask_CreateInstance@12 @ 0x698D1190 (_CFadeTask_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CFadeTask *__thiscall CFadeTask::CFadeTask(CFadeTask *this)
{
  size_t v3; // [esp-4h] [ebp-40h]
  tagWNDCLASSEXW wcx; // [esp+8h] [ebp-34h] BYREF

  LODWORD(v3) = 48;
  *(_DWORD *)this = &CFadeTask::`vftable';
  *((_DWORD *)this + 1) = 1;
  memset(&wcx, 0, v3);
  if ( !GetClassInfoExW(g_hinst, L"SysFader", &wcx) )
  {
    wcx.cbSize = 48;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
    wcx.hInstance = g_hinst;
    wcx.lpszClassName = L"SysFader";
    wcx.hbrBackground = (HBRUSH)16;
    RegisterClassExW(&wcx);
  }
  return this;
}
