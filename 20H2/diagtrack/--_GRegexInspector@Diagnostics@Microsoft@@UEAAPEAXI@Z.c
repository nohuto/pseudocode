/*
 * XREFs of ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802716B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802715E0 (--1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::RegexInspector::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::IStringInspector::~IStringInspector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
