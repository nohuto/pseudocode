/*
 * XREFs of ??_GCLauncherOptions@@UAEPAXI@Z @ 0x69ACA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLauncherOptions@@UAE@XZ @ 0x69AC9E62 (--1CLauncherOptions@@UAE@XZ.c)
 */

CLauncherOptions *__thiscall CLauncherOptions::`scalar deleting destructor'(CLauncherOptions *this, char a2)
{
  CLauncherOptions::~CLauncherOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
