/*
 * XREFs of ??_GCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18014B440
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18014B390 (--1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiast::~CAccountEnthusiast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
