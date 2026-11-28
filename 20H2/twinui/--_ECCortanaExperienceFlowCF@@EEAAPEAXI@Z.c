/*
 * XREFs of ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x180348110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1803480D4 (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::`vector deleting destructor'(
        CCortanaExperienceFlowCF *this,
        char a2)
{
  CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
