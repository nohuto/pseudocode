/*
 * XREFs of WriteDirectoryToZip @ 0x1801F3638
 * Callers:
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     free @ 0x18000CA1C (free.c)
 *     GetFileReadRoutines @ 0x1801F32DC (GetFileReadRoutines.c)
 *     GetZipRelativeFileName @ 0x1801F33E4 (GetZipRelativeFileName.c)
 *     WriteFileToZip @ 0x18028F4F4 (WriteFileToZip.c)
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 */

__int64 __fastcall WriteDirectoryToZip(__int64 a1, WCHAR *a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  int Routines; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int ZipRelativeFileName; // eax
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+30h] [rbp-38h] BYREF
  void *Block; // [rsp+70h] [rbp+8h] BYREF

  Block = 0LL;
  v4 = 0LL;
  memset_0(v12, 0, sizeof(v12));
  if ( !a1 || !a2 )
  {
    v7 = -2147024809;
    v8 = 2147942487LL;
    goto LABEL_10;
  }
  Routines = GetFileReadRoutines(0LL, v12);
  v7 = Routines;
  if ( Routines < 0 )
  {
LABEL_4:
    v8 = (unsigned int)Routines;
LABEL_10:
    LogErrorFxn(v5, v8);
    goto LABEL_11;
  }
  ZipRelativeFileName = GetZipRelativeFileName(a2, 1, &Block);
  v7 = ZipRelativeFileName;
  if ( ZipRelativeFileName >= 0 )
  {
    v4 = Block;
    Routines = WriteFileToZip(a1, (unsigned int)v12, (_DWORD)Block, 0, 0, 0);
    v7 = Routines;
    if ( Routines < 0 )
      goto LABEL_4;
    v7 = 0;
  }
  else
  {
    LogErrorFxn(v10, (unsigned int)ZipRelativeFileName);
    v4 = Block;
  }
LABEL_11:
  free(v4);
  return v7;
}
