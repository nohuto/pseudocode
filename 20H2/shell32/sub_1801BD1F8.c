/*
 * XREFs of sub_1801BD1F8 @ 0x1801BD1F8
 * Callers:
 *     sub_1801BD080 @ 0x1801BD080 (sub_1801BD080.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1801BD1F8(const WCHAR *a1, const void *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  HANDLE FileMappingW; // rax
  void *v8; // rdi
  void *v9; // rax
  const void *v10; // rsi

  v4 = 0;
  *a4 = 0LL;
  FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0xC80u, a1);
  v8 = FileMappingW;
  if ( FileMappingW )
  {
    v9 = MapViewOfFile(FileMappingW, 2u, 0, 0, 0xC80uLL);
    v10 = v9;
    if ( v9 )
    {
      memcpy(v9, a2, 0xC80uLL);
      UnmapViewOfFile(v10);
      *a4 = v8;
    }
    else
    {
      v4 = sub_180036360();
      CloseHandle(v8);
    }
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return v4;
}
