/*
 * XREFs of sub_1804CFDF0 @ 0x1804CFDF0
 * Callers:
 *     sub_1804CDC30 @ 0x1804CDC30 (sub_1804CDC30.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CFDF0(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // edi
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v12 = 0LL;
  (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a1 + 8LL))(a1, &unk_180602FA8, &v12);
  if ( **(_QWORD **)(a1 + 88) )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
  }
  if ( (*(_BYTE *)(a1 + 104) & 4) == 0
    || (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12), v5 >= 0) )
  {
    v6 = **(HWND **)(a1 + 88);
    if ( v6 )
    {
      if ( IsWindow(v6) )
        DestroyWindow(**(HWND **)(a1 + 88));
      **(_QWORD **)(a1 + 88) = 0LL;
    }
    if ( (a2 & 0xFFFFFFFD) == 0 && *(char *)(a1 + 104) < 0 )
    {
      v7 = *(_QWORD *)(a1 + 32);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      v8 = *(_QWORD *)(a1 + 24);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
    }
    v9 = *(_QWORD *)(a1 + 8);
    if ( v9 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    *(_DWORD *)(a1 + 104) &= 0xFFFFFFDC;
    v10 = *(_QWORD *)(a1 + 40);
    if ( v10 )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v5 = 0;
  }
  sub_1800E2310(&v12);
  return (unsigned int)v5;
}
