/*
 * XREFs of ??_GCFileSystemDriveProps@@UEAAPEAXI@Z @ 0x180231CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFileSystemDriveProps@@UEAA@XZ @ 0x180231BC4 (--1CFileSystemDriveProps@@UEAA@XZ.c)
 */

CFileSystemDriveProps *__fastcall CFileSystemDriveProps::`scalar deleting destructor'(
        CFileSystemDriveProps *this,
        char a2)
{
  CFileSystemDriveProps::~CFileSystemDriveProps(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
