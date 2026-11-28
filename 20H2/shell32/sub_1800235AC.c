/*
 * XREFs of sub_1800235AC @ 0x1800235AC
 * Callers:
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_1804EF2D0 @ 0x1804EF2D0 (sub_1804EF2D0.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800235AC(__int64 a1, IUnknown *a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  void (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  v8 = -2147467259;
  v10 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    LODWORD(ppvOut) = 0;
    v8 = sub_1801EAE10(a1, &ppvOut);
    if ( v8 >= 0 )
    {
      if ( (_DWORD)ppvOut )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v10);
        if ( v8 < 0 )
          goto LABEL_10;
        if ( a3 != 7 && !(unsigned int)sub_180204F88(v10) )
        {
          sub_1800B6DA8(&v10, 0LL);
          v8 = -2147467259;
        }
      }
      else
      {
        v8 = -2147023728;
      }
      if ( v8 >= 0 )
      {
LABEL_17:
        (**v10)(v10, &stru_1805F46A0, a4);
        goto LABEL_18;
      }
    }
  }
LABEL_10:
  if ( a3 != 7 )
  {
    ppvOut = 0LL;
    v8 = sub_1800D64F8(a2, (IID *)&riid, &ppvOut);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &stru_1805F46A0,
             &v10);
      if ( v8 >= 0 && !(unsigned int)sub_180204F88(v10) )
        v8 = -2147467259;
    }
    sub_1800E2310(&ppvOut);
  }
  if ( v8 >= 0 )
    goto LABEL_17;
LABEL_18:
  sub_180005630((__int64 *)&v10);
  return (unsigned int)v8;
}
