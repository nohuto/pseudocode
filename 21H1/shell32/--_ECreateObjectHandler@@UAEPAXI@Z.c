/*
 * XREFs of ??_ECreateObjectHandler@@UAEPAXI@Z @ 0x69BE2BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$ObjectHandlerMetrics@AAIAAI@CoCreateInstanceAsSystemTelemetry@@SGXAAI0@Z @ 0x69BE28E1 (--$ObjectHandlerMetrics@AAIAAI@CoCreateInstanceAsSystemTelemetry@@SGXAAI0@Z.c)
 */

CreateObjectHandler *__thiscall CreateObjectHandler::`vector deleting destructor'(CreateObjectHandler *this, char a2)
{
  *(_DWORD *)this = &CreateObjectHandler::`vftable';
  CoCreateInstanceAsSystemTelemetry::ObjectHandlerMetrics<unsigned int &,unsigned int &>(
    (int *)this + 3,
    (int *)this + 4);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
