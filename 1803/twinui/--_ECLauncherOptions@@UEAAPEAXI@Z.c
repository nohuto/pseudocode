/*
 * XREFs of ??_ECLauncherOptions@@UEAAPEAXI@Z @ 0x1800E0400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherOptions@@UEAA@XZ @ 0x1800DE57C (--1CLauncherOptions@@UEAA@XZ.c)
 */

CLauncherOptions *__fastcall CLauncherOptions::`vector deleting destructor'(CLauncherOptions *this, char a2)
{
  CLauncherOptions::~CLauncherOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
