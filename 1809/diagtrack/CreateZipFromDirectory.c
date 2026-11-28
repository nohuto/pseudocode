/*
 * XREFs of CreateZipFromDirectory @ 0x1801E8E88
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180149738 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     CreateFileForWrite @ 0x1801E8D9C (CreateFileForWrite.c)
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 *     CreateZipWriter @ 0x180260404 (CreateZipWriter.c)
 *     FinishZip @ 0x1802604B4 (FinishZip.c)
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 *     ZipWriterCleanup @ 0x1802605C0 (ZipWriterCleanup.c)
 *     Free @ 0x180260A6C (Free_ea_180260A6C.c)
 */

__int64 __fastcall CreateZipFromDirectory(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int128 *v3; // rdi
  int v4; // r14d
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // xmm1_8
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  HANDLE hObject; // [rsp+70h] [rbp+20h] BYREF
  __int128 *v17; // [rsp+80h] [rbp+30h] BYREF

  v2 = -1LL;
  v3 = 0LL;
  hObject = (HANDLE)-1LL;
  v4 = a2;
  v17 = 0LL;
  if ( a1 && a2 )
  {
    v5 = CreateFileForWrite(a1, &hObject);
    v7 = v5;
    if ( v5 < 0 )
    {
      LogErrorFxn(v6, (unsigned int)v5);
      v2 = (__int64)hObject;
      goto LABEL_13;
    }
    v2 = (__int64)hObject;
    *((_QWORD *)&v14 + 1) = hObject;
    *(_QWORD *)&v14 = &FileWriteRoutine;
    v8 = CreateZipWriter(v6, &v14, &v17);
    v7 = v8;
    if ( v8 < 0 )
    {
      LogErrorFxn(v9, (unsigned int)v8);
      v3 = v17;
      goto LABEL_13;
    }
    v3 = v17;
    v10 = WriteFilesByPathToZip((_DWORD)v17, v4, 0, (unsigned int)L"*", 1, 1);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = FinishZip(v3);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v7 = 0;
        goto LABEL_13;
      }
    }
    v11 = (unsigned int)v10;
  }
  else
  {
    v7 = -2147024809;
    v11 = 2147942487LL;
  }
  LogErrorFxn(a1, v11);
LABEL_13:
  if ( v2 != -1 )
    CloseHandle((HANDLE)v2);
  if ( v3 )
  {
    v12 = *((_QWORD *)v3 + 2);
    v14 = *v3;
    v15 = v12;
    ZipWriterCleanup(v3);
    Free(&v14, v3);
  }
  return v7;
}
