/*
 * XREFs of sub_180243078 @ 0x180243078
 * Callers:
 *     sub_180243078 @ 0x180243078 (sub_180243078.c)
 *     sub_1802437B4 @ 0x1802437B4 (sub_1802437B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_18020EAE4 @ 0x18020EAE4 (sub_18020EAE4.c)
 *     sub_180243078 @ 0x180243078 (sub_180243078.c)
 */

__int64 __fastcall sub_180243078(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), const PROPVARIANT *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*a1)[8])(a1, &v8) >= 0
    && v8 >= 0 )
  {
    if ( v8 <= 2 )
    {
      if ( (int)(*a1)[9](a1, (void *)&stru_18060E100, &v7) >= 0 )
      {
        do
        {
          if ( (unsigned int)sub_18020EAE4(v7, &v6) )
            break;
          v4 = sub_180243078(v6, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        while ( !v4 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else if ( v8 == 3 && (int)sub_1801BFF00(a1, 0LL, 0LL, (__int64)&propvar1) >= 0 )
    {
      LOBYTE(v4) = PropVariantCompareEx(&propvar1, a2, PVCU_DEFAULT, 0) == 0;
      PropVariantClear(&propvar1);
    }
  }
  return v4;
}
