/*
 * XREFs of sub_18053ECE0 @ 0x18053ECE0
 * Callers:
 *     sub_18054D4D0 @ 0x18054D4D0 (sub_18054D4D0.c)
 *     sub_18054D5D4 @ 0x18054D5D4 (sub_18054D5D4.c)
 *     sub_18054D680 @ 0x18054D680 (sub_18054D680.c)
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_180540500 @ 0x180540500 (sub_180540500.c)
 */

__int64 __fastcall sub_18053ECE0(__int64 a1, __int64 *a2, int a3, _OWORD *a4)
{
  WPARAM v4; // r13
  __int64 v7; // r15
  __int64 *v8; // rbx
  BOOL v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // ecx
  _OWORD *v13; // rbx
  int v15; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v20[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v21[528]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszStr1[264]; // [rsp+290h] [rbp+190h] BYREF

  v4 = a3;
  v7 = (__int64)a2;
  if ( (unsigned __int64)a2 >= 0x10000 )
    v7 = *a2;
  v8 = 0LL;
  if ( (unsigned __int64)a2 >= 0x10000 )
    v8 = a2;
  (*(void (__fastcall **)(__int64, __int64, _BYTE *, __int64))(*(_QWORD *)a1 + 296LL))(a1, v7, v21, 260LL);
  v15 = sub_180540500(a1);
  v9 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, _BYTE *, int *, int *))(*(_QWORD *)a1 + 336LL))(
          a1,
          v7,
          v19,
          v18,
          &v16,
          &v17) )
    v9 = (v16 & 1) == 0;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v8);
  v11 = v10;
  if ( v10 )
  {
    v12 = v16;
    v13 = v20;
    *(_DWORD *)(v10 + 16) &= ~1u;
    *(_DWORD *)(v10 + 16) |= v9;
    *(_DWORD *)(v10 + 12) = v12;
    v20[0] = 0LL;
    if ( a4 )
      v13 = a4;
    v20[1] = 0LL;
    if ( v9 || v17 == -1 )
      *(_DWORD *)v13 = -1;
    else
      *(_DWORD *)v13 = v17;
    *((_DWORD *)v13 + 1) = v15;
    *((_BYTE *)v13 + 8) = v18[0];
    *((_BYTE *)v13 + 9) = v19[0];
    *((_QWORD *)v13 + 3) = v21;
    *((_QWORD *)v13 + 2) = v10;
    if ( !IsAppThemed()
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 288LL))(a1)
      && (int)SHELL32_757(*(_QWORD *)(a1 + 216), v7, 32769LL, pszStr1, 0x104u) >= 0
      && !StrCmpICW(pszStr1, L"Window Switcher.lnk") )
    {
      *((_BYTE *)v13 + 8) = 8;
    }
    if ( (*(_DWORD *)(a1 + 368) & 0x5000) == 0x1000 )
      *((_BYTE *)v13 + 9) |= 0x10u;
    if ( *((_DWORD *)v13 + 1) != -1 )
    {
      if ( SendMessageW(*(HWND *)(a1 + 240), 0x443u, v4, (LPARAM)v13) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      }
      else
      {
        sub_18053EA60(v11);
        return 0LL;
      }
    }
  }
  return v11;
}
