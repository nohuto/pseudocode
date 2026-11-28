/*
 * XREFs of sub_1803BF26C @ 0x1803BF26C
 * Callers:
 *     sub_1803BC7A0 @ 0x1803BC7A0 (sub_1803BC7A0.c)
 *     sub_1803BDC54 @ 0x1803BDC54 (sub_1803BDC54.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BCB6C @ 0x1803BCB6C (sub_1803BCB6C.c)
 *     sub_18050E118 @ 0x18050E118 (sub_18050E118.c)
 */

__int64 __fastcall sub_1803BF26C(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _DWORD *v5; // rax
  HWND v6; // r9
  __int64 v8[2]; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  int v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805FDD10, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = sub_18050E118(a2, v10);
    if ( v4 >= 0 )
    {
      v4 = sub_18006DE60(a2, v8);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v5 = sub_180040F50(0x118uLL);
        v8[1] = (__int64)v5;
        if ( v5 )
        {
          v5[51] = 0;
          *((_QWORD *)v5 + 31) = 0LL;
          *((_QWORD *)v5 + 2) = 0LL;
          *((_QWORD *)v5 + 34) = 0LL;
          *(_QWORD *)v5 = &off_1805C08E0;
          v5[2] = 1;
        }
        *(_QWORD *)(a1 + 280) = v5;
        if ( v5 )
        {
          v6 = (HWND)v8[0];
          *((_QWORD *)v5 + 33) = a1;
          sub_1803BCB6C(*(char **)(a1 + 280), (__int64)ppvOut, v10, v6);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
