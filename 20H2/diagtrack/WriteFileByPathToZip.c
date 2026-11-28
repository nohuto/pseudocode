/*
 * XREFs of WriteFileByPathToZip @ 0x18024572C
 * Callers:
 *     WriteFilesByPathToZip @ 0x180245864 (WriteFilesByPathToZip.c)
 * Callees:
 *     free @ 0x180155C4C (free.c)
 *     GetFileReadRoutines @ 0x180245384 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802453D4 (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x1802454D4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802455E0 (OpenFileForRead.c)
 *     WriteFileToZip @ 0x1802A6B60 (WriteFileToZip.c)
 *     LogErrorFxn @ 0x1802A6BC8 (LogErrorFxn.c)
 */

__int64 __fastcall WriteFileByPathToZip(__int64 a1, const WCHAR *a2, _WORD *a3, int a4)
{
  __int64 v4; // rdi
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int Routines; // eax
  __int64 v11; // rdx
  void *Block; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp+20h] BYREF
  int v16; // [rsp+98h] [rbp+38h] BYREF

  v16 = a4;
  Block = 0LL;
  v4 = -1LL;
  hObject = (HANDLE)-1LL;
  v6 = a1;
  memset(v14, 0, sizeof(v14));
  if ( a1 && a2 && a3 )
  {
    v7 = OpenFileForRead(a2, &hObject);
    v9 = v7;
    if ( v7 < 0 )
    {
      LogErrorFxn(v8, (unsigned int)v7);
      v4 = (__int64)hObject;
      goto LABEL_14;
    }
    v4 = (__int64)hObject;
    Routines = GetFileReadRoutines((__int64)hObject, v14);
    v9 = Routines;
    if ( Routines >= 0 )
    {
      Routines = GetZipRelativeFileName(a3, 0, &Block);
      v9 = Routines;
      if ( Routines >= 0 )
      {
        Routines = GetFileTimeStamp((char *)v4, &hObject, &v16);
        v9 = Routines;
        if ( Routines >= 0 )
        {
          Routines = WriteFileToZip(v6, (unsigned int)v14, (_DWORD)Block, 1, (__int16)hObject, v16);
          v9 = Routines;
          if ( Routines >= 0 )
          {
            v9 = 0;
            goto LABEL_14;
          }
        }
      }
    }
    v11 = (unsigned int)Routines;
  }
  else
  {
    v9 = -2147024809;
    v11 = 2147942487LL;
  }
  LogErrorFxn(a1, v11);
LABEL_14:
  free(Block);
  if ( v4 != -1 )
    CloseHandle((HANDLE)v4);
  return v9;
}
