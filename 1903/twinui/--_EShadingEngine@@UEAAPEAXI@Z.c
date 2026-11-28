/*
 * XREFs of ??_EShadingEngine@@UEAAPEAXI@Z @ 0x18023A370
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShadingEngine@@UEAA@XZ @ 0x18023A240 (--1ShadingEngine@@UEAA@XZ.c)
 */

ShadingEngine *__fastcall ShadingEngine::`vector deleting destructor'(ShadingEngine *this, char a2)
{
  ShadingEngine::~ShadingEngine(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
