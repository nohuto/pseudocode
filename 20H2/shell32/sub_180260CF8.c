/*
 * XREFs of sub_180260CF8 @ 0x180260CF8
 * Callers:
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 *     sub_18026218C @ 0x18026218C (sub_18026218C.c)
 *     sub_18026273C @ 0x18026273C (sub_18026273C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180260CF8(
        IUnknown *punk,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *),
        char a3,
        _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+3Ch] [rbp-14h] BYREF

  *a4 = 0LL;
  v15 = 0;
  if ( !a2 || (int)sub_1801EAE10((__int64)a2, (__int64)&v15) < 0 || !v15 )
  {
    ppvOut = 0LL;
    sub_18001D3AC((__int64 *)&ppvOut);
    v8 = sub_1800D64F8(punk, (IID *)&riid, &ppvOut);
    if ( v8 >= 0 )
    {
      if ( (a3 & 0x10) != 0
        && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v16) >= 0
        && v16 )
      {
        v9 = 2147483649LL;
LABEL_21:
        v12 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
                ppvOut,
                v9,
                &stru_1805F5500,
                a4);
LABEL_23:
        v8 = v12;
        goto LABEL_25;
      }
      v10 = a3 & 0xF;
      if ( !v10 )
      {
        v8 = -2147467259;
        goto LABEL_25;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
                ppvOut,
                &stru_1805F5500,
                a4);
        goto LABEL_23;
      }
      if ( v11 == 1 )
      {
        v9 = 2147483650LL;
        goto LABEL_21;
      }
      v8 = -2147024809;
    }
LABEL_25:
    sub_18001D3AC((__int64 *)&ppvOut);
    return (unsigned int)v8;
  }
  if ( (a3 & 0x20) != 0 )
  {
    ppvOut = 0LL;
    sub_18001D3AC((__int64 *)&ppvOut);
    v8 = sub_1800D64F8(punk, (IID *)&riid, &ppvOut);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &stru_1805F5500,
             a4);
    goto LABEL_25;
  }
  if ( (a3 & 0x40) != 0 )
    return (unsigned int)-2147024809;
  else
    return (unsigned int)(**a2)(a2, &stru_1805F5500, a4);
}
