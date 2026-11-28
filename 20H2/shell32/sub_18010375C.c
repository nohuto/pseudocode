/*
 * XREFs of sub_18010375C @ 0x18010375C
 * Callers:
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     sub_1801F0D10 @ 0x1801F0D10 (sub_1801F0D10.c)
 *     sub_1801FF028 @ 0x1801FF028 (sub_1801FF028.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F68A0 @ 0x1801F68A0 (sub_1801F68A0.c)
 *     sub_1801FD310 @ 0x1801FD310 (sub_1801FD310.c)
 *     sub_1801FD688 @ 0x1801FD688 (sub_1801FD688.c)
 */

__int64 __fastcall sub_18010375C(__int64 a1, __int128 *a2, int a3, _DWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // r14d
  unsigned int v16; // r14d
  HWND v17; // rcx
  int v18; // eax
  HWND Focus; // rax
  HWND v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h]
  unsigned int v23; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v24[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v25; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 1216);
  if ( !v6 )
    return (unsigned int)-2147467259;
  if ( !a2 )
  {
    if ( a3 == 4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 248LL))(v6);
    else
      return (unsigned int)-2147024809;
    return v5;
  }
  v25 = *a2;
  if ( a4 )
  {
    if ( (a3 & 0x20) != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _DWORD *, __int64, _DWORD *))(*(_QWORD *)v6 + 112LL))(
        v6,
        0LL,
        a4,
        2LL,
        a4);
      v6 = *(_QWORD *)(a1 + 1216);
    }
    v23 = 0;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v6 + 232LL))(v6, 0LL, &v23);
    if ( (a3 & 0x20000000) == 0 && (unsigned int)sub_1801FD310(a1) && v23 > 1 && DWORD2(v25) != -1 )
    {
      v10 = *(_QWORD *)(a1 + 1216);
      v22 = -1;
      v21 = 0LL;
      (*(void (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v10 + 136LL))(v10, a4, &v21);
      if ( v22 != DWORD2(v25) && v22 >= 0 && v22 <= (int)v23 )
      {
        v11 = sub_1801FD688(a1, v22, (unsigned int)&v25 + 8, 1, (__int64)v24);
        v12 = DWORD2(v25);
        if ( v11 >= 0 )
          v12 = v24[0];
        DWORD2(v25) = v12;
      }
      sub_1800DE7B0(&v21);
    }
    v24[0] = *a4;
    v13 = a4[1];
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)sub_1801F68A0(a1) )
      goto LABEL_27;
    v24[0] = *(_DWORD *)(a1 + 688);
    v13 = *(_DWORD *)(a1 + 692);
  }
  v14 = *(_QWORD *)(a1 + 1216);
  v24[1] = v13;
  (*(void (__fastcall **)(__int64, __int128 *, _DWORD *))(*(_QWORD *)v14 + 208LL))(v14, &v25, v24);
LABEL_27:
  if ( a3 >= 0 )
  {
    v15 = a3 & 1 | 2;
    if ( (a3 & 0x10) == 0 )
      v15 = a3 & 1;
    if ( (a3 & 4) != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1216) + 248LL))(*(_QWORD *)(a1 + 1216), 0LL);
    (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 1216) + 168LL))(
      *(_QWORD *)(a1 + 1216),
      &v25,
      (a3 & 0x10) != 0 ? 3 : 1,
      v15);
  }
  v16 = 8;
  if ( (a3 & 8) != 0 )
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 1216) + 192LL))(*(_QWORD *)(a1 + 1216), &v25);
  if ( (a3 & 0x40000010) == 0x10 )
  {
    v17 = *(HWND *)(a1 + 640);
    if ( v17 )
      SetFocus(v17);
  }
  if ( (a3 & 0x40) != 0 )
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 1216) + 168LL))(
      *(_QWORD *)(a1 + 1216),
      &v25,
      4LL);
  if ( (a3 & 0x401) == 0x401 )
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 1216) + 168LL))(
      *(_QWORD *)(a1 + 1216),
      &v25,
      32LL);
  v18 = sub_18006C028(*(_QWORD *)(a1 + 1304));
  if ( (v18 & 0x4040000) != 0 || (v18 & 0x8000000) != 0 && (a3 & 1) == 0 )
  {
    if ( (a3 & 0x100) == 0 )
    {
      v16 = 0;
      if ( (v18 & 0x4000000) != 0 && (a3 & 0x200) != 0 )
        v16 = 16;
    }
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(**(_QWORD **)(a1 + 1216) + 168LL))(
      *(_QWORD *)(a1 + 1216),
      &v25,
      24LL,
      v16);
  }
  if ( (a3 & 3) == 3 )
  {
    if ( *(_QWORD *)(a1 + 640) )
    {
      Focus = GetFocus();
      if ( (unsigned int)SHIsChildOrSelf(*(_QWORD *)(a1 + 640), Focus) )
      {
        v20 = *(HWND *)(a1 + 640);
        if ( v20 )
          SetFocus(v20);
      }
    }
    (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD))(**(_QWORD **)(a1 + 1216) + 184LL))(
      *(_QWORD *)(a1 + 1216),
      &v25,
      0LL);
  }
  return v5;
}
