/*
 * XREFs of ??_GIScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180141BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IScenarioDef *__fastcall Microsoft::Diagnostics::IScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
