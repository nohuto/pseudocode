/*
 * XREFs of WriteFileByPathToZip @ 0x1801E9448
 * Callers:
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     free @ 0x18000C8D4 (free.c)
 *     GetFileReadRoutines @ 0x1801E8FB8 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1801E902C (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x1801E90E4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1801E9300 (OpenFileForRead.c)
 *     WriteFileToZip @ 0x180260504 (WriteFileToZip.c)
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 */

__int64 __fastcall WriteFileByPathToZip(__int64 a1, const WCHAR *a2, WCHAR *a3, int a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  int Routines; // eax
  __int64 v14; // rdx
  __int16 v16; // [rsp+30h] [rbp-30h] BYREF
  void *Block; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp+20h] BYREF

  v4 = -1LL;
  hObject = (HANDLE)-1LL;
  memset_0(v18, 0, sizeof(v18));
  Block = 0LL;
  if ( a1 && a2 && a3 )
  {
    v10 = OpenFileForRead(a2, &hObject);
    v12 = v10;
    if ( v10 < 0 )
    {
      LogErrorFxn(v11, (unsigned int)v10);
      v4 = (__int64)hObject;
      goto LABEL_14;
    }
    v4 = (__int64)hObject;
    Routines = GetFileReadRoutines((__int64)hObject, v18);
    v12 = Routines;
    if ( Routines >= 0 )
    {
      Routines = GetZipRelativeFileName(a3, 0, &Block);
      v12 = Routines;
      if ( Routines >= 0 )
      {
        Routines = GetFileTimeStamp((char *)v4, &v16, &hObject);
        v12 = Routines;
        if ( Routines >= 0 )
        {
          Routines = WriteFileToZip(a1, (unsigned int)v18, (_DWORD)Block, a4, v16, (__int16)hObject);
          v12 = Routines;
          if ( Routines >= 0 )
          {
            v12 = 0;
            goto LABEL_14;
          }
        }
      }
    }
    v14 = (unsigned int)Routines;
  }
  else
  {
    v12 = -2147024809;
    v14 = 2147942487LL;
  }
  LogErrorFxn(v9, v14);
LABEL_14:
  free(Block);
  if ( v4 != -1 )
    CloseHandle((HANDLE)v4);
  return v12;
}
