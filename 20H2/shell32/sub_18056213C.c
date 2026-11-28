/*
 * XREFs of sub_18056213C @ 0x18056213C
 * Callers:
 *     sub_180561A24 @ 0x180561A24 (sub_180561A24.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 */

__int64 __fastcall sub_18056213C(unsigned __int16 a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  HANDLE FileW; // rbx
  DWORD LastError; // eax
  DWORD v7; // eax
  DWORD BytesReturned[4]; // [rsp+40h] [rbp-2238h] BYREF
  int OutBuffer[2048]; // [rsp+50h] [rbp-2228h] BYREF
  WCHAR FileName[264]; // [rsp+2050h] [rbp-228h] BYREF

  v3 = a1;
  memset(OutBuffer, 0, sizeof(OutBuffer));
  v4 = 0;
  BytesReturned[0] = 0;
  memset(FileName, 0, 0x208uLL);
  sub_180056860((char *)FileName, 260LL, (const char *)L"\\\\.\\%c:", v3);
  FileW = CreateFileW(FileName, 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_1806513D0, LastError);
  }
  else
  {
    if ( DeviceIoControl(FileW, 0x560000u, 0LL, 0, OutBuffer, 0x2000u, BytesReturned, 0LL) )
    {
      if ( OutBuffer[0] == 1 )
      {
        *a2 = OutBuffer[2];
      }
      else
      {
        v4 = 87;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0xCu, (__int64)&unk_1806513D0, OutBuffer[0]);
      }
    }
    else
    {
      v7 = GetLastError();
      v4 = v7;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xBu, (__int64)&unk_1806513D0, v7);
    }
    CloseHandle(FileW);
  }
  return v4;
}
