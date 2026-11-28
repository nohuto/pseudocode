/*
 * XREFs of sub_1802FAD20 @ 0x1802FAD20
 * Callers:
 *     sub_1802F9668 @ 0x1802F9668 (sub_1802F9668.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FAC64 @ 0x1802FAC64 (sub_1802FAC64.c)
 *     sub_18050EBE0 @ 0x18050EBE0 (sub_18050EBE0.c)
 *     sub_18050ECF0 @ 0x18050ECF0 (sub_18050ECF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FAD20(unsigned __int16 *a1, int a2, _DWORD *a3, _QWORD *a4, _QWORD *a5)
{
  unsigned __int16 *v8; // rdi
  int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rdx
  HLOCAL v16; // r15
  int v18; // [rsp+20h] [rbp-B1h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-A9h] BYREF
  _WORD v20[8]; // [rsp+30h] [rbp-A1h] BYREF
  _WORD v21[68]; // [rsp+40h] [rbp-91h] BYREF
  LPCWSTR lpString; // [rsp+C8h] [rbp-9h]
  int v23; // [rsp+D0h] [rbp-1h]

  v8 = a1;
  if ( !*a1 )
    goto LABEL_29;
  if ( !a2 )
  {
    if ( *a1 != 92 )
    {
      switch ( *a1 )
      {
        case ':':
          *a3 = 1;
LABEL_10:
          *a5 = a1 + 1;
          return 0;
        case '=':
          *a3 = 2;
          goto LABEL_10;
        case '&':
          *a3 = 3;
          goto LABEL_10;
      }
      goto LABEL_11;
    }
LABEL_29:
    *a3 = 4;
    *a5 = 0LL;
    return 1;
  }
LABEL_11:
  v21[0] = 0;
  lpString = v21;
  v23 = 65;
  v9 = 0;
  do
  {
    if ( !*v8 )
      break;
    if ( !a2 )
    {
      v10 = *v8;
      LOWORD(v10) = v10 - 38;
      if ( (unsigned __int16)v10 <= 0x36u )
      {
        v11 = 0x40000000900001LL;
        if ( _bittest64(&v11, v10) )
          break;
      }
    }
    if ( *v8 != 37 )
    {
      v12 = sub_18050EBE0(v21, v8++, 1LL);
      goto LABEL_21;
    }
    hMem = v8 + 1;
    sub_1802FAC64(v8 + 1, &hMem, (unsigned int *)&v18);
    if ( v18 > 0 )
    {
      v20[0] = v18;
      v12 = sub_18050EBE0(v21, v20, 1LL);
      v8 = (unsigned __int16 *)hMem;
LABEL_21:
      v9 = v12;
      continue;
    }
    v9 = -2147024809;
    v8 = (unsigned __int16 *)hMem;
  }
  while ( v9 >= 0 );
  if ( v9 >= 0 )
  {
    sub_18050ECF0(v21);
    v13 = lstrlenW(lpString) + 1;
    v9 = sub_1800B1060(v14, 64, v13, &hMem);
    if ( v9 >= 0 )
    {
      v15 = v13;
      v16 = hMem;
      v9 = sub_180055790(hMem, v15, (__int64)lpString);
      if ( v9 < 0 )
      {
        LocalFree(v16);
      }
      else
      {
        *a4 = v16;
        *a3 = 0;
        *a5 = v8;
      }
    }
  }
  sub_1800EB88C(v21);
  return (unsigned int)v9;
}
