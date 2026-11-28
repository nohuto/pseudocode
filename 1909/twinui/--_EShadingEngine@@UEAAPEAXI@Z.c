/*
 * XREFs of ??_EShadingEngine@@UEAAPEAXI@Z @ 0x180239000
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShadingEngine@@UEAA@XZ @ 0x180238ED0 (--1ShadingEngine@@UEAA@XZ.c)
 */

ShadingEngine *__fastcall ShadingEngine::`vector deleting destructor'(
        ShadingEngine *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  ShadingEngine::~ShadingEngine(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
