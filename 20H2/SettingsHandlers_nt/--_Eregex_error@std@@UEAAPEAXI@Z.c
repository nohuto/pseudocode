/*
 * XREFs of ??_Eregex_error@std@@UEAAPEAXI@Z @ 0x180238B40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1802392A6 (--3@YAXPEAX@Z_0.c)
 *     ??1exception@@UEAA@XZ_0 @ 0x1802393E1 (--1exception@@UEAA@XZ_0.c)
 */

std::regex_error *__fastcall std::regex_error::`vector deleting destructor'(std::regex_error *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
