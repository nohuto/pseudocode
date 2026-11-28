/*
 * XREFs of sub_1805314B0 @ 0x1805314B0
 * Callers:
 *     sub_1805386B0 @ 0x1805386B0 (sub_1805386B0.c)
 * Callees:
 *     sub_1800AC704 @ 0x1800AC704 (sub_1800AC704.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180533B84 @ 0x180533B84 (sub_180533B84.c)
 *     sub_180533C34 @ 0x180533C34 (sub_180533C34.c)
 *     sub_1805341F0 @ 0x1805341F0 (sub_1805341F0.c)
 *     sub_18053436C @ 0x18053436C (sub_18053436C.c)
 *     sub_180542104 @ 0x180542104 (sub_180542104.c)
 */

__int64 __fastcall sub_1805314B0(__int64 a1, _QWORD *a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r9
  __int64 v8; // rax
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 result; // rax
  void (__fastcall ***v14)(_QWORD, const IID *, __int64 *, __int64); // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // r8d
  __int64 v20; // r8
  HWND v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-18h] BYREF

  v6 = a5;
  if ( !a2 )
    return 2147746048LL;
  v8 = 0x11D05764D82BE2B0LL - *a2;
  if ( *a2 == 0x11D05764D82BE2B0LL )
    v8 = 0xA205D74FC0006EA9uLL - a2[1];
  if ( v8 )
  {
    v17 = 136401LL - *a2;
    if ( *a2 == 136401LL )
      v17 = 0x46000000000000C0LL - a2[1];
    if ( v17 )
    {
      v18 = 0x11D01A3AEB0FE172LL - *a2;
      if ( *a2 == 0x11D01A3AEB0FE172LL )
        v18 = 0xAC900AC9A000B389uLL - a2[1];
      if ( v18 )
        return 2147746052LL;
      v19 = a3 - 4;
      if ( !v19 )
      {
        *(_DWORD *)(a1 + 472) |= 0x1000u;
        return 0LL;
      }
      v20 = (unsigned int)(v19 - 1);
      if ( !(_DWORD)v20 )
      {
        *(_DWORD *)(a1 + 472) &= ~0x1000u;
        sub_180542104(a1 + 64, a2, v20, a5);
        return 0LL;
      }
      if ( (_DWORD)v20 == 1 )
      {
        if ( a5 )
        {
          if ( *(_WORD *)a5 == 8 )
          {
            v21 = *(HWND *)(a1 + 304);
            if ( v21 )
            {
              SendMessageW(v21, 0x200Bu, 0LL, *(_QWORD *)(a5 + 8));
              sub_1800AC704(a1 - 40);
            }
          }
        }
        return 0LL;
      }
    }
    else if ( a3 == 47 )
    {
      return 0LL;
    }
    return 2147746048LL;
  }
  v9 = a3 - 1;
  if ( !v9 )
  {
    if ( a6 )
    {
      *(_WORD *)a6 = 3;
      *(_DWORD *)(a6 + 8) = *(_DWORD *)(a1 + 500);
    }
    if ( a5 && *(_WORD *)a5 == 3 )
      *(_DWORD *)(a1 + 500) = *(_DWORD *)(a5 + 8);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      v12 = (unsigned int)(v11 - 1);
      if ( !(_DWORD)v12 )
        return sub_180533B84(a1 - 40, a6, v12, a5);
      if ( (_DWORD)v12 == 1 )
        return sub_1805341F0(a1 - 40, a5);
      return 2147746048LL;
    }
    if ( a5 && *(_WORD *)a5 == 13 )
    {
      v14 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *, __int64))(a5 + 8);
      v15 = 0LL;
      v22 = 0LL;
      if ( v14 )
      {
        (**v14)(v14, &stru_18060C210, &v22, a5);
        v15 = v22;
      }
      sub_18053436C(a1 - 40, v15);
      sub_1800DE7B0(&v22);
    }
    if ( a6 )
    {
      *(_WORD *)a6 = 13;
      *(_QWORD *)(a6 + 8) = *(_QWORD *)(a1 + 456);
      v16 = *(_QWORD *)(a1 + 456);
      if ( v16 )
        (*(void (__fastcall **)(__int64, _QWORD *, __int64, __int64))(*(_QWORD *)v16 + 8LL))(v16, a2, v11, v6);
    }
    return 0LL;
  }
  result = 2147942487LL;
  if ( a5 && *(_WORD *)a5 == 0x4000 )
    return sub_180533C34(a1 - 40, *(_QWORD *)(a5 + 8));
  return result;
}
