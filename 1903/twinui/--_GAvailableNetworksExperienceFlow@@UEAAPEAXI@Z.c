/*
 * XREFs of ??_GAvailableNetworksExperienceFlow@@UEAAPEAXI@Z @ 0x180372550
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1801932A8 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

AvailableNetworksExperienceFlow *__fastcall AvailableNetworksExperienceFlow::`scalar deleting destructor'(
        AvailableNetworksExperienceFlow *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
