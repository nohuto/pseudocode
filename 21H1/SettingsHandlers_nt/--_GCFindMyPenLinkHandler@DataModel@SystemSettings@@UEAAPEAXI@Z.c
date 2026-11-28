/*
 * XREFs of ??_GCFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180191480
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1801914C0 (--1CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFindMyPenLinkHandler *__fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyPenLinkHandler::~CFindMyPenLinkHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
