/*
 * XREFs of sub_1800E0320 @ 0x1800E0320
 * Callers:
 *     sub_1800E00F0 @ 0x1800E00F0 (sub_1800E00F0.c)
 *     sub_1800E0530 @ 0x1800E0530 (sub_1800E0530.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800E03E8 @ 0x1800E03E8 (sub_1800E03E8.c)
 */

__int64 __fastcall sub_1800E0320(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 result; // rax
  const WCHAR *FileNameW; // rax
  _DWORD *v7; // rcx
  int v8; // edi
  __int64 v9; // rax

  *(_QWORD *)a3 = 0LL;
  result = sub_1800A6FD0((volatile __int64 *)a3, a2);
  if ( *(_QWORD *)a3 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)a3);
    *(_QWORD *)(a3 + 8) = FileNameW;
    if ( !(unsigned int)sub_1800E03E8(FileNameW) )
    {
      v7 = *(_DWORD **)(a1 + 8);
      v8 = *v7 - 1;
      if ( v8 < 0 )
        return sub_1800A25B0((__int64)v7, 0x7FFFFFFF, (const void *)a3);
      while ( 1 )
      {
        v9 = sub_1800A0920(*(_QWORD *)(a1 + 8), v8);
        if ( !lstrcmpiW(*(LPCWSTR *)(v9 + 8), *(LPCWSTR *)(a3 + 8)) )
          break;
        if ( --v8 < 0 )
        {
          v7 = *(_DWORD **)(a1 + 8);
          return sub_1800A25B0((__int64)v7, 0x7FFFFFFF, (const void *)a3);
        }
      }
    }
    return sub_1800A6FD0((volatile __int64 *)a3, 0LL);
  }
  return result;
}
