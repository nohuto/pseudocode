/*
 * XREFs of ??_GCPCSystemActivationLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ @ 0x180087020 (--1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemActivationLink *__fastcall SystemSettings::DataModel::CPCSystemActivationLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationLink *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationLink::~CPCSystemActivationLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
