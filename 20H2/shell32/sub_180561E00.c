/*
 * XREFs of sub_180561E00 @ 0x180561E00
 * Callers:
 *     sub_180561ACC @ 0x180561ACC (sub_180561ACC.c)
 *     sub_180561D0C @ 0x180561D0C (sub_180561D0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

__int64 __fastcall sub_180561E00(__int64 a1, int a2, _OWORD *a3)
{
  __int64 v3; // r15
  __int64 FileW; // rsi
  DWORD LastError; // ebx
  unsigned int v6; // r12d
  __int64 v7; // rdi
  __int64 v9; // r9
  __int64 v10; // r13
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int lpBytesReturned; // [rsp+30h] [rbp-69h]
  unsigned int v17; // [rsp+40h] [rbp-59h] BYREF
  int v18; // [rsp+44h] [rbp-55h]
  DWORD BytesReturned; // [rsp+48h] [rbp-51h] BYREF
  _BYTE OutBuffer[4]; // [rsp+50h] [rbp-49h] BYREF
  int v21; // [rsp+54h] [rbp-45h]
  _DWORD v22[8]; // [rsp+60h] [rbp-39h] BYREF
  DWORD v23[4]; // [rsp+80h] [rbp-19h] BYREF
  __int128 v24; // [rsp+90h] [rbp-9h]
  __int128 v25; // [rsp+A0h] [rbp+7h]

  LODWORD(v3) = 0;
  v18 = a2;
  FileW = -1LL;
  v17 = 8;
  LastError = 0;
  v23[0] = 48;
  v6 = 0;
  v22[0] = 32;
  v7 = 0LL;
  v9 = 0LL;
  v10 = a1;
  while ( 2 )
  {
    if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, 0LL, &unk_1806376E8, v9, v22) )
    {
      while ( 1 )
      {
        if ( v17 != (_DWORD)v3 )
        {
          v3 = v17;
          if ( v7 )
            o_free(v7);
          v7 = o_malloc(v3);
          if ( !v7 )
          {
            LastError = 14;
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xEu, (__int64)&unk_1806513D0, 14);
            goto LABEL_24;
          }
        }
        *(_DWORD *)v7 = 8;
        if ( (unsigned int)DevObjGetDeviceInterfaceDetail(v10, v22, v7, (unsigned int)v3, &v17, v23, lpBytesReturned) )
          break;
        if ( GetLastError() != 122 )
        {
          LastError = GetLastError();
          v11 = off_1806D3008;
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
          {
            v12 = 15;
            goto LABEL_21;
          }
          goto LABEL_22;
        }
      }
      if ( FileW != -1 )
        CloseHandle((HANDLE)FileW);
      FileW = (__int64)CreateFileW((LPCWSTR)(v7 + 4), 0, 3u, 0LL, 3u, 0, 0LL);
      if ( FileW == -1 )
      {
        LastError = GetLastError();
        v11 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
        {
          v12 = 16;
          goto LABEL_21;
        }
      }
      else if ( DeviceIoControl((HANDLE)FileW, 0x2D1080u, 0LL, 0, OutBuffer, 0xCu, &BytesReturned, 0LL) )
      {
        if ( v21 != v18 )
        {
          ++v6;
          a1 = v10;
          v9 = v6;
          continue;
        }
        v14 = v24;
        *a3 = *(_OWORD *)v23;
        v15 = v25;
        a3[1] = v14;
        a3[2] = v15;
      }
      else
      {
        LastError = GetLastError();
        v11 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
        {
          v12 = 17;
          goto LABEL_21;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v11 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 1) != 0 )
      {
        v12 = 13;
LABEL_21:
        sub_1801D9B68(v11[2], v12, (__int64)&unk_1806513D0, LastError);
      }
    }
    break;
  }
LABEL_22:
  if ( v7 )
    o_free(v7);
LABEL_24:
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  return LastError;
}
