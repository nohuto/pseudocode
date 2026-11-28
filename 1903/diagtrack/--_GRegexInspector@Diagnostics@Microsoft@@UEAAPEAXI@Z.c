/*
 * XREFs of ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180248850
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180248778 (--1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RegexInspector *__fastcall Microsoft::Diagnostics::RegexInspector::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegexInspector *this,
        char a2)
{
  Microsoft::Diagnostics::IStringInspector::~IStringInspector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
