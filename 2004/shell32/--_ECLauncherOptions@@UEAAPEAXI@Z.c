/*
 * XREFs of ??_ECLauncherOptions@@UEAAPEAXI@Z @ 0x18029C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLauncherOptions@@UEAA@XZ @ 0x18029C2BC (--1CLauncherOptions@@UEAA@XZ.c)
 */

CLauncherOptions *__fastcall CLauncherOptions::`vector deleting destructor'(CLauncherOptions *this, char a2)
{
  CLauncherOptions::~CLauncherOptions(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
