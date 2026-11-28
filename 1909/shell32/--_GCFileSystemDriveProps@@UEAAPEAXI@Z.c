/*
 * XREFs of ??_GCFileSystemDriveProps@@UEAAPEAXI@Z @ 0x180280BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFileSystemDriveProps@@UEAA@XZ @ 0x180280A38 (--1CFileSystemDriveProps@@UEAA@XZ.c)
 */

CFileSystemDriveProps *__fastcall CFileSystemDriveProps::`scalar deleting destructor'(
        CFileSystemDriveProps *this,
        char a2)
{
  CFileSystemDriveProps::~CFileSystemDriveProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
