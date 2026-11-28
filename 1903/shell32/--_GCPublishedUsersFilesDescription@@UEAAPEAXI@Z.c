/*
 * XREFs of ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x180467E20
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z @ 0x1801236A0 (--_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x18046A5C0 (-Release@CPublishedUsersFilesDescription@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x180467A50 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 */

CPublishedUsersFilesDescription *__fastcall CPublishedUsersFilesDescription::`scalar deleting destructor'(
        CPublishedUsersFilesDescription *this,
        char a2)
{
  CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
