/*
 * XREFs of sub_1800FD9B8 @ 0x1800FD9B8
 * Callers:
 *     sub_1800FD040 @ 0x1800FD040 (sub_1800FD040.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180105F0C @ 0x180105F0C (sub_180105F0C.c)
 */

__int64 __fastcall sub_1800FD9B8(__int64 a1, const WCHAR *a2)
{
  HANDLE FileW; // rax
  signed int v4; // ebx
  DWORD FileSize; // eax
  HANDLE FileMappingW; // rax
  LPVOID v7; // rax

  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  *(_QWORD *)(a1 + 8) = FileW;
  if ( FileW == (HANDLE)-1LL )
    v4 = sub_180036360();
  else
    v4 = 0;
  if ( v4 < 0 )
    goto LABEL_16;
  FileSize = GetFileSize(*(HANDLE *)(a1 + 8), 0LL);
  *(_DWORD *)(a1 + 32) = FileSize;
  v4 = FileSize == -1 ? sub_180036360() : 0;
  if ( v4 < 0 )
    goto LABEL_16;
  FileMappingW = CreateFileMappingW(*(HANDLE *)(a1 + 8), 0LL, 2u, 0, *(_DWORD *)(a1 + 32), 0LL);
  *(_QWORD *)(a1 + 16) = FileMappingW;
  if ( !FileMappingW )
  {
    v4 = sub_180036360();
    if ( v4 < 0 )
      goto LABEL_16;
  }
  v7 = MapViewOfFile(*(HANDLE *)(a1 + 16), 4u, 0, 0, 0LL);
  *(_QWORD *)(a1 + 24) = v7;
  if ( !v7 )
  {
    v4 = sub_180036360();
    if ( v4 >= 0 )
      return (unsigned int)v4;
LABEL_16:
    sub_180105F0C(a1);
    return (unsigned int)v4;
  }
  return 0;
}
