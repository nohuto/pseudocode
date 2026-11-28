/*
 * XREFs of sub_180219428 @ 0x180219428
 * Callers:
 *     sub_180219558 @ 0x180219558 (sub_180219558.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802117E0 @ 0x1802117E0 (sub_1802117E0.c)
 */

__int64 __fastcall sub_180219428(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  unsigned int *v5; // rsi
  unsigned int v6; // edi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF
  STGMEDIUM v10; // [rsp+40h] [rbp-38h] BYREF

  *a2 = 0LL;
  v3 = sub_180005DE8(a1, (__int64)&v10, (__int64)&pv);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&stru_18060AE98, 0LL, 1u, &stru_18060E388, &ppv);
    if ( v3 >= 0 )
    {
      v5 = (unsigned int *)pv;
      v6 = 0;
      do
      {
        if ( v6 >= *v5 )
          break;
        pv = sub_1802117E0(v5, v6);
        if ( pv )
        {
          v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, 1LL, &pv);
          CoTaskMemFree(pv);
        }
        else
        {
          v3 = -2147024882;
        }
        ++v6;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180005D84(v4, &v10);
  }
  return (unsigned int)v3;
}
