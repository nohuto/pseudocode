/*
 * XREFs of ??_EDictUdx@TaihangCore@@UEAAPEAXI@Z @ 0x180254290
 * Callers:
 *     <none>
 * Callees:
 *     ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x180254240 (--1DictUdx@TaihangCore@@UEAA@XZ.c)
 */

TaihangCore::DictUdx *__fastcall TaihangCore::DictUdx::`vector deleting destructor'(
        TaihangCore::DictUdx *this,
        char a2)
{
  TaihangCore::DictUdx::~DictUdx(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
