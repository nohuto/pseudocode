/*
 * XREFs of sub_180480D80 @ 0x180480D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180480F88 @ 0x180480F88 (sub_180480F88.c)
 */

__int64 __fastcall sub_180480D80(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  signed int v9; // ebx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  __int64 v12; // rax
  WCHAR *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  char *v16; // rax
  WCHAR v17; // r8
  WCHAR *v18; // rax
  int v19; // r8d
  int v20; // r9d
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a5 = 0LL;
  v9 = sub_18002347C(a2, 0LL, a3, (__int64)&stru_1805F46A0, &v24);
  if ( v9 >= 0 )
  {
    v9 = sub_180055790(pszPath, 260LL, a3);
    if ( v9 >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v10 = 260LL;
      v11 = pszPath;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      v9 = v10 == 0 ? 0x80070057 : 0;
      if ( v10 )
        v12 = 260 - v10;
      else
        v12 = 0LL;
      if ( v10 )
      {
        v13 = &pszPath[v12];
        v14 = 260 - v12;
        if ( 260 != v12 )
        {
          v15 = 2147483646LL;
          v16 = (char *)((char *)L".library-ms" - (char *)v13);
          do
          {
            if ( !v15 )
              break;
            v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v13 = v17;
            --v15;
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        v18 = v13 - 1;
        if ( v14 )
          v18 = v13;
        v9 = v14 == 0 ? 0x8007007A : 0;
        *v18 = 0;
      }
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *, _QWORD, __int64 *))(**(_QWORD **)(a1 + 16) + 80LL))(
               *(_QWORD *)(a1 + 16),
               v24,
               pszPath,
               a4,
               &v23);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v22);
          if ( v9 >= 0 )
          {
            v9 = sub_180480F88(v23, v22, v19, v20, (__int64)a5);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)v9;
}
