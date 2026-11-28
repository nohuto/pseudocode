/*
 * XREFs of sub_1804CFCA8 @ 0x1804CFCA8
 * Callers:
 *     sub_1804D0C30 @ 0x1804D0C30 (sub_1804D0C30.c)
 *     sub_1804D22E0 @ 0x1804D22E0 (sub_1804D22E0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804CFCA8(__int64 a1)
{
  int v2; // eax
  __int128 v4; // [rsp+40h] [rbp-9h] BYREF
  HACCEL hAccel[2]; // [rsp+50h] [rbp+7h]
  _BYTE v6[8]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v7; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v8; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v9[16]; // [rsp+78h] [rbp+2Fh] BYREF
  _BYTE v10[16]; // [rsp+88h] [rbp+3Fh] BYREF

  v2 = *(_DWORD *)(a1 + 104);
  if ( (v2 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 104) = v2 & 0xFFFFFFF7;
    v8 = 0LL;
    v7 = 0LL;
    v4 = 0LL;
    *(_OWORD *)hAccel = 0LL;
    LODWORD(v4) = 32;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8), v6) )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, __int128 *))(**(_QWORD **)(a1 + 8) + 64LL))(
        *(_QWORD *)(a1 + 8),
        &v8,
        &v7,
        v10,
        v9,
        &v4);
      if ( hAccel[0] )
        DestroyAcceleratorTable(hAccel[0]);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, 0LL, 0LL);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 80LL))(*(_QWORD *)(a1 + 8), 0LL);
    sub_1800E2310(&v7);
    sub_1800E2310(&v8);
  }
  return 0LL;
}
