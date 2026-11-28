/*
 * XREFs of ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4
 * Callers:
 *     sub_1802974F4 @ 0x1802974F4 (sub_1802974F4.c)
 *     sub_180298210 @ 0x180298210 (sub_180298210.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_180225018 @ 0x180225018 (sub_180225018.c)
 *     sub_180296334 @ 0x180296334 (sub_180296334.c)
 *     sub_18029645C @ 0x18029645C (sub_18029645C.c)
 *     sub_1802964E8 @ 0x1802964E8 (sub_1802964E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UnDecorator::getZName(__int64 a1)
{
  void **v2; // rsi
  int v3; // eax
  int v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, IUnknown **); // rdi
  int v10; // eax
  __int64 *v11; // rax
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rcx
  HANDLE Event; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 *v26; // [rsp+30h] [rbp-19h] BYREF
  __int64 v27; // [rsp+38h] [rbp-11h] BYREF
  void *v28; // [rsp+40h] [rbp-9h] BYREF
  __int64 v29; // [rsp+48h] [rbp-1h] BYREF
  __int64 v30; // [rsp+50h] [rbp+7h]
  __int64 v31; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v32; // [rsp+70h] [rbp+27h] BYREF
  IUnknown *pUnk; // [rsp+78h] [rbp+2Fh] BYREF
  int v34; // [rsp+80h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (void **)(a1 + 2104);
  if ( !*(_QWORD *)(a1 + 2104) )
  {
    v32 = 0LL;
    sub_18001DEC0(&v32);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &stru_1805F5500, &v32);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = v3;
      v6 = 904;
LABEL_8:
      sub_18006CA9C(
        (int)retaddr,
        v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        v5);
LABEL_26:
      sub_18001DEC0(&v32);
      return (unsigned int)v4;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 56LL))(v32, &v34);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = v7;
      v6 = 906;
      goto LABEL_8;
    }
    if ( !v34 )
    {
      v4 = -2147024809;
      v5 = -2147024809;
      v6 = 907;
      goto LABEL_8;
    }
    pUnk = 0LL;
    v8 = v32;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v32 + 64LL);
    sub_18001DEC0((__int64 *)&pUnk);
    v10 = v9(v8, 0LL, &pUnk);
    v4 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        909,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        v10);
LABEL_25:
      sub_18001DEC0((__int64 *)&pUnk);
      goto LABEL_26;
    }
    v31 = 0LL;
    v26 = &v31;
    v11 = sub_180225018(&v26);
    v12 = sub_180296334(pUnk, (IAgileReference **)v11);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = v12;
      v14 = 913;
LABEL_18:
      sub_18006CA9C(
        (int)retaddr,
        v14,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        v13);
      goto LABEL_23;
    }
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      sub_1800CEB40(v2, Event);
      v4 = 0;
    }
    else
    {
      v4 = sub_1801BA57C(v16, v15, v18, v19);
    }
    if ( v4 < 0 )
    {
      v13 = v4;
      v14 = 916;
      goto LABEL_18;
    }
    v28 = *v2;
    v27 = a1 + 2096;
    sub_180011690(&v26, a1);
    v20 = sub_1802964E8(&v29, (__int64 *)&v26, &v31, &v28, &v27);
    v4 = sub_18029645C(v21, v20);
    v22 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    sub_1800870B8(&v29);
    if ( v4 < 0 )
    {
      sub_1800CEB40(v2, 0LL);
      sub_18006CA9C(
        (int)retaddr,
        929,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        v4);
      sub_1800870B8((__int64 *)&v26);
LABEL_23:
      v23 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_25;
    }
    sub_1800870B8((__int64 *)&v26);
    v25 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    sub_18001DEC0((__int64 *)&pUnk);
    sub_18001DEC0(&v32);
  }
  return 0LL;
}
