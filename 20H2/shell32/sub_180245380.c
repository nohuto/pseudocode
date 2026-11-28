/*
 * XREFs of sub_180245380 @ 0x180245380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180244D40 @ 0x180244D40 (sub_180244D40.c)
 *     sub_1802456D4 @ 0x1802456D4 (sub_1802456D4.c)
 *     sub_180245864 @ 0x180245864 (sub_180245864.c)
 *     sub_180245970 @ 0x180245970 (sub_180245970.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180245380(__int64 a1, char a2, char **a3)
{
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r9
  int v13; // edx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // edx
  unsigned __int64 v19; // r9
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 *v21[5]; // [rsp+30h] [rbp-D0h] BYREF
  bool v22; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int i; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v27[1024]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+880h] [rbp+780h] BYREF
  _UNKNOWN *retaddr; // [rsp+10B8h] [rbp+FB8h]

  *a3 = 0LL;
  v22 = (a2 & 0x10) != 0;
  v6 = sub_1802456D4();
  v8 = *(_DWORD *)(a1 + 216);
  v27[0] = 0;
  v9 = *(_QWORD *)(a1 + 48);
  if ( v9 )
  {
    LOBYTE(v7) = v22;
    sub_180245864(v27, v5, v9, v7);
  }
  if ( v6 )
    goto LABEL_9;
  pszOutBuf[0] = 0;
  v11 = SHLoadIndirectString((PCWSTR)(a1 + 220), pszOutBuf, 0x400u, 0LL);
  if ( v11 < 0 )
  {
    v13 = 379;
LABEL_6:
    sub_18006CA9C(
      (int)retaddr,
      v13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      v11);
    return (unsigned int)v11;
  }
  LOBYTE(v12) = v22;
  sub_180245864(v27, v10, pszOutBuf, v12);
  if ( v8 )
  {
LABEL_9:
    v24 = 0LL;
    v26[0] = 0LL;
    sub_18001D3AC(v26);
    sub_18001D3AC(&v24);
    v17 = sub_180245970(a1, &v24, v26);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 388;
LABEL_13:
      sub_18006CA9C(
        (int)retaddr,
        v18,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        v17);
      sub_18001D3AC(v26);
      sub_18001D3AC(&v24);
      return (unsigned int)v11;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v25);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 391;
      goto LABEL_13;
    }
    for ( i = 0; i < v25; ++i )
    {
      v21[0] = &v24;
      v21[1] = (__int64 *)&i;
      v21[2] = v26;
      v21[3] = (__int64 *)v27;
      v21[4] = (__int64 *)&v22;
      sub_180244D40(v21);
    }
    sub_18001D3AC(v26);
    sub_18001D3AC(&v24);
  }
  if ( !v27[0] )
  {
    v11 = -2147467259;
    v13 = 429;
    goto LABEL_6;
  }
  v19 = -1LL;
  do
    ++v19;
  while ( v27[v19] );
  v11 = sub_180062A10(v16, v15, v27, v19, v20, a3);
  if ( v11 < 0 )
  {
    v13 = 431;
    goto LABEL_6;
  }
  return 0LL;
}
