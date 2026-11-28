/*
 * XREFs of sub_18021F778 @ 0x18021F778
 * Callers:
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021F778(__int16 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp-20h]
  __int16 v10; // [rsp+5Ch] [rbp-1Ch]

  v9 = 3801153;
  v3 = -2147467259;
  *a2 = 0LL;
  LOWORD(v9) = a1 + v9;
  v8 = 0x5C002E005C005CLL;
  v10 = 0;
  FileW = CreateFileW((LPCWSTR)&v8, 0x80000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) && OutBuffer )
    {
      *a2 = OutBuffer;
      v3 = 0;
    }
    CloseHandle(FileW);
  }
  return v3;
}
