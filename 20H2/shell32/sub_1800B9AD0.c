/*
 * XREFs of sub_1800B9AD0 @ 0x1800B9AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 *     sub_1800AC7F4 @ 0x1800AC7F4 (sub_1800AC7F4.c)
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 *     sub_1800AD56C @ 0x1800AD56C (sub_1800AD56C.c)
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180539418 @ 0x180539418 (sub_180539418.c)
 *     sub_180542E80 @ 0x180542E80 (sub_180542E80.c)
 */

__int64 __fastcall sub_1800B9AD0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // r13d
  int v9; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rdi
  __int64 *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // ecx
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  HWND v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // [rsp+48h] [rbp-80h] BYREF
  _QWORD *v31; // [rsp+50h] [rbp-78h] BYREF
  tagRECT rc2; // [rsp+58h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-60h] BYREF

  ++*(_DWORD *)(a1 - 56);
  v6 = a1 - 120;
  v7 = a6;
  v8 = 0;
  v9 = 0;
  switch ( a3 )
  {
    case 0x15u:
      goto LABEL_15;
    case 0x1Au:
      if ( a5 && (sub_180542E80(a4, a5) & 0x3D0) == 0 && ((a4 - 4131) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v9 = 0;
        break;
      }
LABEL_15:
      v9 = 1;
      break;
    case 0x7Eu:
      goto LABEL_15;
  }
  if ( (*(_BYTE *)(a1 + 216) & 1) != 0 && v9 && (v17 = *(_QWORD *)(a1 + 152)) != 0 && !*(_DWORD *)(v17 + 76) )
  {
    *(_DWORD *)(v17 + 76) = 1;
    v18 = *(_QWORD *)(a1 + 96);
    if ( v18 && *(_QWORD *)(v18 + 16) )
    {
      v31 = sub_180040F50(0x78uLL);
      v19 = v31;
      if ( v31 )
      {
        *((_DWORD *)v31 + 29) = 1;
        *v19 = off_1805B1558;
      }
      else
      {
        v19 = 0LL;
      }
      if ( v19 )
      {
        v20 = (__int64 *)(a1 + 160);
        sub_180539418(a1 + 160);
        v21 = *(_QWORD *)(a1 + 96);
        *(_QWORD *)(a1 + 160) = v19;
        sub_1800ACA70((__int64)v19, *(_QWORD *)(v21 + 16));
        v22 = *(_QWORD *)(a1 + 160);
        LODWORD(v31) = *(_DWORD *)(v22 + 88);
        v30 = *(_DWORD *)(v22 + 96);
        if ( !(unsigned int)sub_1800AC7F4(a1 - 120, 0x38u, (__int64)&v31, (__int64)&v30) )
        {
          v23 = *v20;
          v24 = v30;
          *(_DWORD *)(v23 + 88) = (_DWORD)v31;
          *(_DWORD *)(v23 + 96) = v24;
        }
        v25 = *(_QWORD **)(a1 + 80);
        if ( v25 )
          sub_1800AD56C(v25, *v20);
        v26 = *(_QWORD **)(a1 + 88);
        if ( v26 )
          sub_1800AD56C(v26, *v20);
        v6 = a1 - 120;
        sub_1800AC7F4(a1 - 120, 0x10u, a4, a5);
        v27 = *(HWND *)(a1 + 56);
        *(_DWORD *)(a1 + 216) |= 0x80000u;
        GetClientRect(v27, &Rect);
        sub_1800AC6D0(a1 - 120);
        GetClientRect(*(HWND *)(a1 + 56), &rc2);
        if ( EqualRect(&Rect, &rc2) && (*(_DWORD *)(a1 + 216) & 0x10000) != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 168LL))(*(_QWORD *)(a1 + 96));
      }
      v7 = a6;
    }
    v28 = *(_QWORD *)(a1 + 80);
    if ( v28 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v28 + 24LL))(
             v28,
             a2,
             a3,
             a4,
             a5,
             v7);
    v29 = *(_QWORD *)(a1 + 88);
    if ( v29 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v29 + 24LL))(
             v29,
             a2,
             a3,
             a4,
             a5,
             v7);
    --*(_DWORD *)(*(_QWORD *)(a1 + 152) + 76LL);
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 80);
    if ( v14 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, a2) )
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 80) + 24LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             a3,
             a4,
             a5,
             a6);
    v15 = *(_QWORD *)(a1 + 88);
    if ( v15 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, a2) )
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
             *(_QWORD *)(a1 + 88),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  sub_1800BA7D0(v6);
  return v8;
}
