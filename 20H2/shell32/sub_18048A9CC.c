/*
 * XREFs of sub_18048A9CC @ 0x18048A9CC
 * Callers:
 *     sub_18048A940 @ 0x18048A940 (sub_18048A940.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048AC04 @ 0x18048AC04 (sub_18048AC04.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18048A9CC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  unsigned int i; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0;
  v10 = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a3 + 8))(*(_QWORD *)(a3 + 8), &stru_1805F4748, &v10) >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a3 + 48); ++i )
    {
      if ( v6 )
        break;
      propvar1.vt = 0;
      if ( (int)sub_18048AC04(a3, a1, *(_QWORD *)(a3 + 40) + 24LL * i, &propvar1) >= 0 )
      {
        propvar2.vt = 0;
        if ( (int)sub_18048AC04(a3, a2, *(_QWORD *)(a3 + 40) + 24LL * i, &propvar2) >= 0 )
          v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
    }
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
