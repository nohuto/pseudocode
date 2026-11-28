/*
 * XREFs of WriteFileByPathToZip @ 0x1801F3990
 * Callers:
 *     WriteFilesByPathToZip @ 0x1801F3AC4 (WriteFilesByPathToZip.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     free @ 0x18000C81C (free.c)
 *     GetFileReadRoutines @ 0x1801F355C (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1801F35AC (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x1801F3664 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1801F3848 (OpenFileForRead.c)
 *     WriteFileToZip @ 0x18028B354 (WriteFileToZip.c)
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
 */

__int64 __fastcall WriteFileByPathToZip(__int64 a1, const WCHAR *a2, WCHAR *a3, int a4)
{
  __int64 v4; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int Routines; // eax
  __int64 v13; // rdx
  void *Block; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[5]; // [rsp+38h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp+20h] BYREF
  int v18; // [rsp+98h] [rbp+38h] BYREF

  v18 = a4;
  v4 = -1LL;
  hObject = (HANDLE)-1LL;
  memset_0(v16, 0, 0x20uLL);
  Block = 0LL;
  if ( a1 && a2 && a3 )
  {
    v9 = OpenFileForRead(a2, &hObject);
    v11 = v9;
    if ( v9 < 0 )
    {
      LogErrorFxn(v10, (unsigned int)v9);
      v4 = (__int64)hObject;
      goto LABEL_14;
    }
    v4 = (__int64)hObject;
    Routines = GetFileReadRoutines((__int64)hObject, v16);
    v11 = Routines;
    if ( Routines >= 0 )
    {
      Routines = GetZipRelativeFileName(a3, 0, &Block);
      v11 = Routines;
      if ( Routines >= 0 )
      {
        Routines = GetFileTimeStamp((char *)v4, &hObject, &v18);
        v11 = Routines;
        if ( Routines >= 0 )
        {
          Routines = WriteFileToZip(a1, (unsigned int)v16, (_DWORD)Block, 1, (__int16)hObject, v18);
          v11 = Routines;
          if ( Routines >= 0 )
          {
            v11 = 0;
            goto LABEL_14;
          }
        }
      }
    }
    v13 = (unsigned int)Routines;
  }
  else
  {
    v11 = -2147024809;
    v13 = 2147942487LL;
  }
  LogErrorFxn(v8, v13);
LABEL_14:
  free(Block);
  if ( v4 != -1 )
    CloseHandle((HANDLE)v4);
  return v11;
}
