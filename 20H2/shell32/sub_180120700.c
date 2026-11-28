/*
 * XREFs of sub_180120700 @ 0x180120700
 * Callers:
 *     sub_1800A2D5C @ 0x1800A2D5C (sub_1800A2D5C.c)
 * Callees:
 *     sub_1800361FC @ 0x1800361FC (sub_1800361FC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     sub_1800B48A0 @ 0x1800B48A0 (sub_1800B48A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_1802803B8 @ 0x1802803B8 (sub_1802803B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180120700(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, LPCWSTR *); // rbx
  int v4; // eax
  DWORD LastError; // edi
  UINT DriveTypeW; // eax
  HANDLE FileW; // rbx
  int v8; // ecx
  int v9; // eax
  LPCWSTR lpRootPathName; // [rsp+48h] [rbp-C0h] BYREF
  void *v12; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v13[32]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v14[1040]; // [rsp+D8h] [rbp-30h] BYREF
  void *retaddr; // [rsp+500h] [rbp+3F8h]

  lpRootPathName = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v2 + 40LL);
  sub_180058D2C((void **)&lpRootPathName, 0LL);
  v4 = v3(v2, 2147844096LL, &lpRootPathName);
  LastError = v4;
  if ( v4 >= 0 )
  {
    DriveTypeW = GetDriveTypeW(lpRootPathName);
    if ( ((DriveTypeW - 2) & 0xFFFFFFFC) != 0 || DriveTypeW == 4 )
    {
      FileW = CreateFileW(lpRootPathName, 0x81u, 7u, 0LL, 3u, 0x2000000u, 0LL);
      v12 = FileW;
      if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        LastError = GetLastError();
        if ( (unsigned __int8)sub_1802803B8(LastError) )
        {
          if ( v8 > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
        }
        else if ( LastError )
        {
          LastError = sub_1801EF970(
                        retaddr,
                        3421LL,
                        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                        LastError);
        }
        else
        {
          LastError = 0;
        }
        goto LABEL_17;
      }
      memset(v13, 0, 0x74uLL);
      v9 = sub_1800361FC(FileW, v13);
      LastError = v9;
      if ( v9 < 0 )
      {
        if ( v9 != -2147024809 )
        {
          sub_18006CA9C(
            (int)retaddr,
            3438,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            v9);
LABEL_17:
          sub_1800B48A0(&v12);
          goto LABEL_22;
        }
        if ( (int)CfGetSyncRootInfoByHandle(FileW, 2LL, v14, 1028LL, 0LL) >= 0 )
          *(_DWORD *)a1[1] = 2;
      }
      else if ( (v13[14] & 0x100) != 0 )
      {
        *(_DWORD *)a1[1] = 1;
      }
      sub_1800B48A0(&v12);
    }
    LastError = 0;
    goto LABEL_22;
  }
  sub_18006CA9C(
    (int)retaddr,
    3403,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    v4);
LABEL_22:
  sub_18009EEF0((void **)&lpRootPathName);
  return LastError;
}
