/*
 * XREFs of sub_18039D564 @ 0x18039D564
 * Callers:
 *     sub_18039D400 @ 0x18039D400 (sub_18039D400.c)
 * Callees:
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804974A8 @ 0x1804974A8 (sub_1804974A8.c)
 */

__int64 __fastcall sub_18039D564(DWORD a1)
{
  int v1; // r15d
  LPCWSTR *v3; // rax
  LPCWSTR *v4; // rdi
  DWORD v5; // eax
  __int64 v6; // rcx
  LPCWSTR *v7; // rax
  DWORD v8; // r14d
  LPCWSTR *v9; // rsi
  __int64 v10; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v12; // rax
  __int64 v13; // rbx
  DWORD BufferSize; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hEnum; // [rsp+38h] [rbp-18h] BYREF
  DWORD cCount; // [rsp+40h] [rbp-10h] BYREF

  v1 = 1;
  if ( !WNetOpenEnumW(a1, 1u, 0, 0LL, &hEnum) )
  {
    BufferSize = 0x4000;
    v3 = (LPCWSTR *)LocalAlloc(0x40u, 0x4000uLL);
    v4 = v3;
    if ( v3 )
    {
      cCount = -1;
      v5 = WNetEnumResourceW(hEnum, &cCount, v3, &BufferSize);
      if ( v5 == 234 )
      {
        LocalFree(v4);
        v7 = (LPCWSTR *)LocalAlloc(0x40u, BufferSize);
        v4 = v7;
        if ( v7 )
          v5 = WNetEnumResourceW(hEnum, &cCount, v7, &BufferSize);
        else
          v5 = 8;
      }
      if ( !v5 )
      {
        v8 = 0;
        v9 = v4 + 2;
        do
        {
          if ( v8 >= cCount )
            break;
          if ( *v9 )
          {
            v10 = Global_WindowsStorage_Untyped_MountPoint(v6);
            DriveNumberW = PathGetDriveNumberW(*v9);
            v12 = sub_1800FB4AC(v10 + 264, DriveNumberW);
            v13 = v12;
            if ( v12 )
            {
              if ( !*(_QWORD *)(v12 + 8) )
              {
                v1 = sub_1804974A8(*v9);
                if ( a1 == 3 )
                  *(_DWORD *)(v13 + 16) = 1;
              }
            }
          }
          v9 += 6;
          ++v8;
        }
        while ( v1 >= 0 );
      }
      LocalFree(v4);
    }
    WNetCloseEnum(hEnum);
  }
  return (unsigned int)v1;
}
