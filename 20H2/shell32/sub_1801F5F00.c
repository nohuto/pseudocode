/*
 * XREFs of sub_1801F5F00 @ 0x1801F5F00
 * Callers:
 *     sub_1802010C8 @ 0x1802010C8 (sub_1802010C8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E81E8 @ 0x1801E81E8 (sub_1801E81E8.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_1801F5F00(__int64 a1, const PROPERTYKEY *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v7; // ebx
  int v8; // esi
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PROPERTYKEY v12; // [rsp+48h] [rbp-28h] BYREF

  ppv = 0LL;
  if ( PSGetPropertyDescription(a2, &stru_1806275D8, &ppv) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppv + 200LL))(ppv, &stru_1805F8C88, &v10) >= 0 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= 4 || *a5 >= 4u )
          break;
        v9 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v7,
               &stru_1805F6C38,
               &v9);
        if ( !v8 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
          if ( v8 >= 0 )
          {
            *(_DWORD *)(a1 + 1316) = 1;
            *(PROPERTYKEY *)(a3 + 24LL * (unsigned int)*a5) = v12;
            *(_DWORD *)(a3 + 24LL * (unsigned int)(*a5)++ + 20) = sub_1801E81E8(&v12);
          }
        }
        sub_180005630(&v9);
        ++v7;
      }
      while ( v8 >= 0 );
    }
    sub_1800E2310(&v10);
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
}
