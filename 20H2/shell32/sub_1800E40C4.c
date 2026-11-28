/*
 * XREFs of sub_1800E40C4 @ 0x1800E40C4
 * Callers:
 *     sub_1800E3FC0 @ 0x1800E3FC0 (sub_1800E3FC0.c)
 *     sub_1803B7C40 @ 0x1803B7C40 (sub_1803B7C40.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800E425C @ 0x1800E425C (sub_1800E425C.c)
 *     sub_1800E42AC @ 0x1800E42AC (sub_1800E42AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E40C4(__int64 a1, char a2, WCHAR *a3, __int64 a4, _DWORD *a5, _WORD *a6, unsigned int a7)
{
  int v9; // ebx
  WCHAR *FileNameW; // r13
  signed int v11; // edi
  wchar_t **v12; // rsi
  bool v13; // sf
  __int64 v15; // rcx
  __int64 v16; // rdi
  WCHAR Buffer[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-258h] BYREF

  v9 = sub_1800E425C(a1, a3, 260LL);
  if ( v9 >= 0 )
  {
    v9 = 1;
    FileNameW = PathFindFileNameW(a3);
    if ( *(int *)(a1 + 4) > 0 || !FileNameW )
      goto LABEL_7;
    v11 = 0;
    v12 = &off_1805B0A10;
    while ( *(_DWORD *)(a1 + 4) != *((_DWORD *)v12 + 2) || lstrcmpiW(FileNameW, *v12) )
    {
      ++v11;
      v12 += 5;
      if ( (unsigned int)v11 >= 0x11 )
        goto LABEL_7;
    }
    v15 = v11;
    if ( a5 )
      *a5 = *((_DWORD *)&off_1805B0A10 + 10 * v11 + 6);
    v16 = 5LL * v11;
    v9 = sub_180055790(FileNameW, 260 - (unsigned int)(FileNameW - a3), (__int64)(&off_1805B0A10)[5 * v15 + 1]);
    if ( v9 >= 0 && a6 )
      v9 = sub_180055790(a6, a7, (__int64)(&off_1805B0A10)[v16 + 2]);
    v13 = v9 < 0;
    if ( v9 )
    {
LABEL_7:
      if ( a5 )
        *a5 = *(_DWORD *)(a1 + 4);
      if ( a6 )
        *a6 = 0;
      v13 = v9 < 0;
    }
    if ( !v13 && !PathFileExistsW(a3) )
    {
      if ( a2 || !(unsigned __int8)sub_1800E42AC(a1) )
        GetSystemDirectoryW(Buffer, 0x104u);
      else
        GetSystemWow64DirectoryW(Buffer, 0x104u);
      if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, FileNameW) < 0 )
        return (unsigned int)-2147467259;
      else
        return (unsigned int)sub_180055790(a3, 260LL, (__int64)pszPathOut);
    }
  }
  return (unsigned int)v9;
}
