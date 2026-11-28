/*
 * XREFs of ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x1804677F0
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z @ 0x180122B60 (--_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x180469F90 (-Release@CPublishedUsersFilesDescription@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x180467420 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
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
