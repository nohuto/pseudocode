/*
 * XREFs of ?GetWindowRect@CLauncherUIOptions@@UEAAJPEAUtagRECT@@@Z @ 0x180044670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::GetWindowRect(CLauncherUIOptions *this, struct tagRECT *a2)
{
  *a2 = *(struct tagRECT *)((char *)this + 76);
  return *((unsigned int *)this + 23);
}
