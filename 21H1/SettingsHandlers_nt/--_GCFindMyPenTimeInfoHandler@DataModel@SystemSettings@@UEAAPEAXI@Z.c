/*
 * XREFs of ??_GCFindMyPenTimeInfoHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180190950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180190990 (--1CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFindMyPenTimeInfoHandler *__fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyPenTimeInfoHandler::~CFindMyPenTimeInfoHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
