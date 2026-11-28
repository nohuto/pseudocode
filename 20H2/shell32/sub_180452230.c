/*
 * XREFs of sub_180452230 @ 0x180452230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026DD84 @ 0x18026DD84 (sub_18026DD84.c)
 *     sub_180298D4C @ 0x180298D4C (sub_180298D4C.c)
 *     sub_180452940 @ 0x180452940 (sub_180452940.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180452230(_DWORD *a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v5; // esi
  UINT DpiForSystem; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 *v9; // rbx
  int v10; // ecx
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-69h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v18[12]; // [rsp+40h] [rbp-59h] BYREF
  void *ppvObj; // [rsp+A0h] [rbp+7h] BYREF
  __int64 *v20; // [rsp+A8h] [rbp+Fh] BYREF

  v4 = a1[10] - a1[8];
  if ( a1[9] - a1[7] > v4 )
    v4 = a1[9] - a1[7];
  if ( v4 >= 3 * GetSystemMetrics(11) / 2 )
  {
    DpiForSystem = GetDpiForSystem();
    v5 = (int)sub_180298D4C(v4, DpiForSystem) / 2;
  }
  else
  {
    v5 = -1;
  }
  v7 = 0;
  ppvObj = 0LL;
  if ( v5 != -1 )
  {
    v8 = a1[9] - a1[7];
    if ( v8 >= a1[10] - a1[8] )
      v8 = a1[10] - a1[8];
    if ( (int)v5 <= v8
      && SHGetImageList(-1, &stru_1805F3BD0, &ppvObj) >= 0
      && (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v5, v5) >= 0 )
    {
      hIcon = 0LL;
      v9 = 0LL;
      v20 = 0LL;
      LODWORD(v16) = sub_180452940(v5);
      sub_18006D4E0(0LL, (int *)&v16, 0LL);
      if ( (_DWORD)v16 != v5
        && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
             ppvObj,
             (unsigned int)a1[12],
             0x10000LL,
             &hIcon) >= 0 )
      {
        LODWORD(v16) = v5;
        HIDWORD(v16) = v5;
        sub_18026DD84((__int64)hIcon, v16, 0x21u, (__int64 *)&v20);
        DestroyIcon(hIcon);
        v9 = v20;
      }
      v10 = a1[13];
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          sub_180005630((__int64 *)&v20);
          v7 = -2147024809;
          goto LABEL_24;
        }
        v11 = a1[10] - v5;
      }
      else
      {
        v11 = a1[8];
      }
      v12 = a1[9] - v5;
      LODWORD(v18[0]) = 88;
      memset(&v18[1], 0, 0x50uLL);
      v18[3] = a2;
      v18[4] = __PAIR64__(v11, v12);
      v18[7] = 0xFF000000FF000000uLL;
      LODWORD(v18[8]) = 262145;
      if ( v9 )
      {
        LODWORD(v18[2]) = 0;
        v13 = *v9;
        v14 = v9;
      }
      else
      {
        LODWORD(v18[2]) = a1[12];
        v14 = ppvObj;
        v13 = *(_QWORD *)ppvObj;
      }
      (*(void (__fastcall **)(void *, _QWORD *))(v13 + 64))(v14, v18);
      sub_180005630((__int64 *)&v20);
    }
  }
LABEL_24:
  sub_180005630((__int64 *)&ppvObj);
  return v7;
}
