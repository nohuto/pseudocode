/*
 * XREFs of sub_18022DACC @ 0x18022DACC
 * Callers:
 *     sub_1802B8FE8 @ 0x1802B8FE8 (sub_1802B8FE8.c)
 *     sub_180376FA8 @ 0x180376FA8 (sub_180376FA8.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_1803870E8 @ 0x1803870E8 (sub_1803870E8.c)
 *     sub_18038F368 @ 0x18038F368 (sub_18038F368.c)
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 */

__int64 __fastcall sub_18022DACC(LPCWSTR lpFileName, _DWORD *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v5; // r14
  __int64 result; // rax
  DWORD FileSizeHigh[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE FileInformation[28]; // [rsp+28h] [rbp-38h] BYREF
  DWORD v9; // [rsp+44h] [rbp-1Ch]
  DWORD v10; // [rsp+48h] [rbp-18h]

  v2 = 0LL;
  if ( !lpFileName || !*lpFileName )
  {
    *a2 = 0;
    return 0LL;
  }
  v5 = (unsigned int)sub_180276DAC(lpFileName);
  FileSizeHigh[1] = 0;
  FileSizeHigh[0] = GetCompressedFileSizeW(lpFileName, &FileSizeHigh[1]);
  if ( FileSizeHigh[0] != -1 || !GetLastError() )
    goto LABEL_7;
  if ( GetFileAttributesExW(lpFileName, GetFileExInfoStandard, FileInformation) )
  {
    FileSizeHigh[0] = v10;
    FileSizeHigh[1] = v9;
LABEL_7:
    v2 = *(_QWORD *)FileSizeHigh;
  }
  if ( v2 < v5 )
    v2 = v5;
  FileSizeHigh[1] = HIDWORD(v2);
  result = (unsigned int)v2;
  *a2 = HIDWORD(v2);
  return result;
}
