/*
 * XREFs of ??_ECPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EE480
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EDB20 (--1CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemAssociateMSAId *__fastcall SystemSettings::DataModel::CPCSystemAssociateMSAId::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemAssociateMSAId *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemAssociateMSAId::~CPCSystemAssociateMSAId(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
