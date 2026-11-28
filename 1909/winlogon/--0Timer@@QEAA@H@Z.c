/*
 * XREFs of ??0Timer@@QEAA@H@Z @ 0x1400328D0
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

Timer *__fastcall Timer::Timer(Timer *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)this);
  return this;
}
