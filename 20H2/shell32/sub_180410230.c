/*
 * XREFs of sub_180410230 @ 0x180410230
 * Callers:
 *     sub_18040FB80 @ 0x18040FB80 (sub_18040FB80.c)
 *     sub_18041011C @ 0x18041011C (sub_18041011C.c)
 *     sub_18041052C @ 0x18041052C (sub_18041052C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040DB7C @ 0x18040DB7C (sub_18040DB7C.c)
 *     sub_18040FAD8 @ 0x18040FAD8 (sub_18040FAD8.c)
 */

__int64 __fastcall sub_180410230(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  void *v10; // rcx
  int v11; // eax
  __int128 v13; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+40h] [rbp-39h]
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  int v16; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-19h] BYREF
  __int128 v18; // [rsp+78h] [rbp-1h] BYREF
  int v19; // [rsp+88h] [rbp+Fh]

  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 72LL))(a3, &v16);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 24LL))(a3, &v18);
    if ( v8 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v14 = v19;
      v13 = v18;
      v8 = sub_18040DB7C(v9, a4, a2, &v13, (__int64)&pvar);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a3 + 176LL))(
               a3,
               &pvar,
               0LL,
               &pv);
        if ( v8 >= 0 )
        {
          v10 = pv;
          if ( *(_WORD *)pv )
          {
            v11 = sub_18040FAD8(a1, (__int64)&v18, &pvar, v16);
            v10 = pv;
            v8 = v11;
          }
          else
          {
            v8 = -2147024809;
          }
          CoTaskMemFree(v10);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)v8;
}
