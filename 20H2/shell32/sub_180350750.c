/*
 * XREFs of sub_180350750 @ 0x180350750
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_180275E70 @ 0x180275E70 (sub_180275E70.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 *     sub_180350664 @ 0x180350664 (sub_180350664.c)
 *     sub_1803530EC @ 0x1803530EC (sub_1803530EC.c)
 *     sub_180353BDC @ 0x180353BDC (sub_180353BDC.c)
 *     sub_180354538 @ 0x180354538 (sub_180354538.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180350750(volatile signed __int32 *a1, __int64 a2)
{
  __int64 v2; // r15
  int v4; // ebx
  __int64 v5; // rdx
  char v6; // r14
  char v7; // r13
  void *v8; // rsi
  char v9; // r12
  char v10; // r15
  int v11; // eax
  HMODULE v12; // rax
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+41h] [rbp-BFh]
  _BYTE v16[6]; // [rsp+42h] [rbp-BEh] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  HMODULE hLibModule; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int16 dwItem1; // [rsp+60h] [rbp-A0h] BYREF
  int dwItem1_2; // [rsp+62h] [rbp-9Eh]
  __int16 dwItem1_6; // [rsp+66h] [rbp-9Ah]
  int v23; // [rsp+68h] [rbp-98h]
  __int16 v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+72h] [rbp-8Eh]
  __int16 v26; // [rsp+76h] [rbp-8Ah]
  int v27; // [rsp+78h] [rbp-88h]
  _WORD v28[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = a2;
  v17 = a2;
  v4 = 0;
  if ( _InterlockedIncrement(a1 + 148) != 1 )
    goto LABEL_32;
  dwItem1_6 = 0;
  v23 = 0;
  dwItem1 = 10;
  dwItem1_2 = 15;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 480LL))(a1) )
  {
    v4 = -2147467259;
    pv = 0LL;
    v15 = 0;
    goto LABEL_27;
  }
  pv = 0LL;
  v4 = sub_180350664((__int64)(a1 + 13), v5, (LPITEMIDLIST *)&pv);
  v15 = 0;
  if ( v4 >= 0 )
  {
    v15 = 1;
    SHChangeNotifySuspendResume(1, (const ITEMIDLIST *)pv, 1);
    v4 = sub_180275E70((unsigned __int16 *)a1, v28, 0x104u);
  }
  v6 = 0;
  v14 = 0;
  if ( v4 < 0 )
    goto LABEL_27;
  v7 = 0;
  v8 = (void *)sub_180353BDC(a1, 0x80000000LL, 3LL);
  if ( v8 == (void *)-1LL )
  {
    v7 = 1;
    v8 = (void *)sub_180353BDC(a1, 0LL, 3LL);
  }
  v9 = 0;
  v16[0] = 0;
  if ( v8 != (void *)-1LL )
  {
    v4 = sub_1803530EC(v8, v2, v16);
    v9 = v16[0];
  }
  v10 = 0;
  if ( !v7 && !v9 )
  {
    if ( v8 == (void *)-1LL )
      goto LABEL_21;
    v11 = sub_180354538(a1, v8, v17, v28);
    v4 = v11;
    if ( v11 == -2147467260 )
    {
      v6 = 1;
      v14 = 1;
    }
    else if ( v11 < 0 )
    {
      goto LABEL_17;
    }
    v10 = 1;
  }
LABEL_17:
  if ( v8 != (void *)-1LL )
    CloseHandle(v8);
  if ( v9 || v10 )
  {
    v2 = v17;
    goto LABEL_23;
  }
LABEL_21:
  v2 = v17;
  v4 = sub_18035488C(a1, v17, &v14);
  v6 = v14;
LABEL_23:
  if ( v4 < 0 && !v6 )
  {
LABEL_27:
    hLibModule = 0LL;
    v12 = sub_180217D90(&hLibModule);
    ShellMessageBoxWrapW(v12, v2, 33338LL, 4219LL, 65552);
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  if ( v15 )
    SHChangeNotifySuspendResume(0, (const ITEMIDLIST *)pv, 1);
  CoTaskMemFree(pv);
LABEL_32:
  if ( _InterlockedExchangeAdd(a1 + 148, 0xFFFFFFFF) == 1 )
  {
    v26 = 0;
    v27 = 0;
    v24 = 10;
    v25 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &v24, 0LL);
  }
  return (unsigned int)v4;
}
