/*
 * XREFs of sub_18041F720 @ 0x18041F720
 * Callers:
 *     sub_18041F8F0 @ 0x18041F8F0 (sub_18041F8F0.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C4B98 @ 0x1801C4B98 (sub_1801C4B98.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_1803C6860 @ 0x1803C6860 (sub_1803C6860.c)
 *     sub_180514768 @ 0x180514768 (sub_180514768.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18041F720(__int64 a1, __int64 a2)
{
  int v3; // ebx
  LPVOID v5; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  __int64 (__fastcall ***v7[5])(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-9h] BYREF
  int v8; // [rsp+78h] [rbp+1Fh]
  struct Concurrency::details::IThreadProxyFactory *v9; // [rsp+80h] [rbp+27h] BYREF
  __int64 v10; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v11; // [rsp+90h] [rbp+37h] BYREF
  tagPOINT Point; // [rsp+98h] [rbp+3Fh] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 32LL))(
         *(_QWORD *)(a1 + 208),
         *(unsigned int *)(a1 + 204),
         v7);
  if ( v3 >= 0 )
  {
    if ( v8 != 2 )
    {
      v11 = 0LL;
      v3 = sub_1800626CC(v7[0], (__int64)&stru_1805F47A8, &v11, &pv);
      if ( v3 >= 0 )
      {
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *, const IID *, _QWORD, struct Concurrency::details::IThreadProxyFactory **))(*(_QWORD *)v11 + 80LL))(
               v11,
               a2,
               1LL,
               &pv,
               &stru_1805F4A18,
               0LL,
               &v9);
        if ( v3 >= 0 )
        {
          sub_18028D3C8((__int64 *)&v5, (__int64 *)&v9);
          v10 = 0LL;
          if ( (int)sub_180514768(v9) >= 0 )
            sub_1800B6DA8(&v5, v10);
          GetCursorPos(&Point);
          v3 = sub_1803C6860(v5, 0LL, 0, Point.x, Point.y, 0LL);
          sub_1800E2310(&v10);
          sub_1800E2310((__int64 *)&v5);
        }
        CoTaskMemFree(pv);
        sub_1800E2310((__int64 *)&v9);
      }
      sub_1800E2310(&v11);
    }
    sub_1801C4B98((__int64 *)v7);
  }
  return (unsigned int)v3;
}
