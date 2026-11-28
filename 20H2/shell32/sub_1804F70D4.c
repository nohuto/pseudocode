/*
 * XREFs of sub_1804F70D4 @ 0x1804F70D4
 * Callers:
 *     sub_180425F90 @ 0x180425F90 (sub_180425F90.c)
 *     sub_1804F83F8 @ 0x1804F83F8 (sub_1804F83F8.c)
 *     sub_1804FABB0 @ 0x1804FABB0 (sub_1804FABB0.c)
 *     sub_1804FB114 @ 0x1804FB114 (sub_1804FB114.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F73FC @ 0x1804F73FC (sub_1804F73FC.c)
 */

__int64 __fastcall sub_1804F70D4(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5, unsigned int *a6, _DWORD *a7)
{
  int v9; // ebp
  unsigned int v10; // edi
  int v11; // ebx
  int v13; // [rsp+20h] [rbp-78h]
  void *ppv; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v17[4]; // [rsp+44h] [rbp-54h] BYREF

  v9 = a1;
  *a5 = 0LL;
  if ( a7 )
    *a7 = 0;
  v10 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 120LL))(a1, &v16);
  if ( v11 >= 0 )
  {
    do
    {
      if ( *a5 || v10 >= v16 )
        break;
      v11 = sub_1804F73FC(v9, a3, v10, (int)a7, v13, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)ppv + 56LL))(
                ppv,
                a4,
                805306368LL,
                v17);
        if ( !v11 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)a2 + 232LL))(
                  a2,
                  v10,
                  &stru_1805F46A0,
                  a5);
          if ( v11 >= 0 )
          {
            if ( a6 )
              *a6 = v10;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ++v10;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 && !*a5 )
      return 1;
  }
  return (unsigned int)v11;
}
