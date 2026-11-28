/*
 * XREFs of sub_1803CEC50 @ 0x1803CEC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CEE7C @ 0x1803CEE7C (sub_1803CEE7C.c)
 *     sub_1803CF210 @ 0x1803CF210 (sub_1803CF210.c)
 *     sub_1803CF2E4 @ 0x1803CF2E4 (sub_1803CF2E4.c)
 */

__int64 __fastcall sub_1803CEC50(__int64 a1, const WCHAR *a2)
{
  HANDLE FileW; // rdi
  signed int v4; // ebx
  int v5; // r8d
  DWORD v6; // ebx
  _WORD v8[8]; // [rsp+40h] [rbp-68h] BYREF
  _WORD v9[30]; // [rsp+50h] [rbp-58h] BYREF
  DWORD v10; // [rsp+8Ch] [rbp-1Ch]

  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (v4 = sub_180036360(), v4 >= 0) )
  {
    v4 = sub_1803CEE7C(FileW, v8, 2LL);
    if ( v4 >= 0 )
    {
      if ( ((v8[0] - 512) & 0xFEFF) == 0 )
        goto LABEL_10;
      v4 = sub_1803CF2E4((_DWORD)FileW, 0, v5, 0, 0LL);
      if ( v4 < 0 )
        goto LABEL_11;
      v4 = sub_1803CEE7C(FileW, v9, 64LL);
      if ( v4 < 0 )
        goto LABEL_11;
      if ( v9[0] == 23117 && (v6 = v10, v6 < GetFileSize(FileW, 0LL)) )
        v4 = sub_1803CF210(a1, FileW, v6);
      else
LABEL_10:
        v4 = -2147467259;
    }
LABEL_11:
    CloseHandle(FileW);
  }
  return (unsigned int)v4;
}
