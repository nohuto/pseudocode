/*
 * XREFs of ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z @ 0x180536E34
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180536B00 (GetUSBDiskSpeedInformation.c)
 *     IsDiskExternal @ 0x180536D40 (IsDiskExternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 */

__int64 __fastcall FindMatchingDeviceInfoData(void *a1, int a2, struct _DO_DEVINFO_DATA *a3)
{
  size_t v3; // r15
  __int64 FileW; // rsi
  DWORD LastError; // ebx
  unsigned int v6; // r12d
  WCHAR *v7; // rdi
  __int64 v9; // r9
  void *v10; // r13
  CPublishedItemsService *v11; // rcx
  unsigned __int16 v12; // dx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int lpBytesReturned; // [rsp+30h] [rbp-69h]
  unsigned int Size; // [rsp+40h] [rbp-59h] BYREF
  int Size_4; // [rsp+44h] [rbp-55h]
  DWORD BytesReturned; // [rsp+48h] [rbp-51h] BYREF
  _BYTE OutBuffer[4]; // [rsp+50h] [rbp-49h] BYREF
  int v21; // [rsp+54h] [rbp-45h]
  _DWORD v22[8]; // [rsp+60h] [rbp-39h] BYREF
  DWORD v23[4]; // [rsp+80h] [rbp-19h] BYREF
  __int128 v24; // [rsp+90h] [rbp-9h]
  __int128 v25; // [rsp+A0h] [rbp+7h]

  LODWORD(v3) = 0;
  Size_4 = a2;
  FileW = -1LL;
  Size = 8;
  LastError = 0;
  v23[0] = 48;
  v6 = 0;
  v22[0] = 32;
  v7 = 0LL;
  v9 = 0LL;
  v10 = a1;
  while ( 2 )
  {
    if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, 0LL, &GUID_DEVINTERFACE_DISK, v9, v22) )
    {
      while ( 1 )
      {
        if ( Size != (_DWORD)v3 )
        {
          v3 = Size;
          if ( v7 )
            free(v7);
          v7 = (WCHAR *)malloc(v3);
          if ( !v7 )
          {
            LastError = 14;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xEu,
                (__int64)&WPP_eac70e55b1193a2dadcd0debad17927c_Traceguids,
                14);
            }
            goto LABEL_24;
          }
        }
        *(_DWORD *)v7 = 8;
        if ( (unsigned int)DevObjGetDeviceInterfaceDetail(v10, v22, v7, (unsigned int)v3, &Size, v23, lpBytesReturned) )
          break;
        if ( GetLastError() != 122 )
        {
          LastError = GetLastError();
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v12 = 15;
            goto LABEL_21;
          }
          goto LABEL_22;
        }
      }
      if ( FileW != -1 )
        CloseHandle((HANDLE)FileW);
      FileW = (__int64)CreateFileW(v7 + 2, 0, 3u, 0LL, 3u, 0, 0LL);
      if ( FileW == -1 )
      {
        LastError = GetLastError();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v12 = 16;
          goto LABEL_21;
        }
      }
      else if ( DeviceIoControl((HANDLE)FileW, 0x2D1080u, 0LL, 0, OutBuffer, 0xCu, &BytesReturned, 0LL) )
      {
        if ( v21 != Size_4 )
        {
          ++v6;
          a1 = v10;
          v9 = v6;
          continue;
        }
        v14 = v24;
        *(_OWORD *)a3 = *(_OWORD *)v23;
        v15 = v25;
        *((_OWORD *)a3 + 1) = v14;
        *((_OWORD *)a3 + 2) = v15;
      }
      else
      {
        LastError = GetLastError();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v12 = 17;
          goto LABEL_21;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v12 = 13;
LABEL_21:
        WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_eac70e55b1193a2dadcd0debad17927c_Traceguids, LastError);
      }
    }
    break;
  }
LABEL_22:
  if ( v7 )
    free(v7);
LABEL_24:
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  return LastError;
}
