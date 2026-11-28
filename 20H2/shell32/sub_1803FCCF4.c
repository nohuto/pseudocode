/*
 * XREFs of sub_1803FCCF4 @ 0x1803FCCF4
 * Callers:
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     sub_1803FCA90 @ 0x1803FCA90 (sub_1803FCA90.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_1803FD264 @ 0x1803FD264 (sub_1803FD264.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803FCCF4(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v6; // ebx
  int v7; // eax
  _QWORD *v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r12
  _OWORD *v11; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // rsi
  signed int v14; // eax
  BOOL v15; // eax
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  LPCWSTR v20[3]; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h]
  __int64 v23; // [rsp+A0h] [rbp-68h]
  __int64 v24; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-58h]
  __int64 v26; // [rsp+B8h] [rbp-50h]
  _BYTE v27[24]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR NewFileName[264]; // [rsp+D8h] [rbp-30h] BYREF

  v17 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  sub_1800B14A0((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  *(_OWORD *)&v18[1] = xmmword_180602A80;
  v19 = 22;
  v6 = sub_1801E2538(&v17, (__int128 *)&v18[1], &v24);
  if ( v6 >= 0 )
  {
    v7 = SHCORE_290(0LL, a3, 0LL);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 == -2147024816 || v6 == -2147024713 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      v8 = &off_1805D8600;
      v9 = 4LL;
      v10 = v24;
      do
      {
        lpExistingFileName = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        sub_1800B14A0((__int64)&lpExistingFileName);
        v22 = -1LL;
        v23 = -1LL;
        v11 = (_OWORD *)*v8;
        *(_OWORD *)&v18[1] = *(_OWORD *)*v8;
        v19 = *((_DWORD *)v11 + 4);
        if ( (int)sub_1801E2538(&v17, (__int128 *)&v18[1], &lpExistingFileName) >= 0 )
        {
          v13 = lpExistingFileName;
          v14 = sub_1803FD264(v12, lpExistingFileName, v27);
          if ( v14 >= 0 )
          {
            v14 = sub_180056860((char *)NewFileName, 260LL, (const char *)L"%s\\%s-%s.%s", a3, v10, v8[1], v27);
            if ( v14 >= 0 )
            {
              v15 = a4 == 6 ? MoveFileExW(v13, NewFileName, 3u) : CopyFileW(v13, NewFileName, 0);
              v14 = v15 ? 0 : sub_180036360();
              if ( v14 >= 0 )
              {
                LOWORD(v20[0]) = 31;
                v20[1] = NewFileName;
                v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v17 + 48LL))(v17, *v8, v20);
              }
            }
          }
          if ( v6 < 0 )
            v6 = v14;
        }
        sub_1800B14A0((__int64)&lpExistingFileName);
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
  }
  sub_1800B14A0((__int64)&v24);
  sub_180026244(&v17);
  return (unsigned int)v6;
}
