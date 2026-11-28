/*
 * XREFs of sub_1803EDF18 @ 0x1803EDF18
 * Callers:
 *     sub_1803EDD8C @ 0x1803EDD8C (sub_1803EDD8C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803EDF18(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 72))(
         *(_QWORD *)(a1 + 72),
         &stru_1805F4700,
         &v6);
  if ( v4 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v6 + 104LL))(v6, &unk_18064F758, &pvar);
    if ( v4 >= 0 )
    {
      v4 = 0;
      if ( !*(_QWORD *)(a1 + 88) )
        v4 = PSGetPropertySystem(&stru_18063B250, (void **)(a1 + 88));
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, const int *, PROPVARIANT *, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 88)
                                                                                             + 64LL))(
               *(_QWORD *)(a1 + 88),
               &xmmword_180610780,
               &pvar,
               0LL,
               a2);
        if ( v4 >= 0 )
        {
          if ( !*a2 )
            v4 = -2147467259;
        }
        else
        {
          *a2 = 0LL;
        }
      }
      PropVariantClear(&pvar);
    }
  }
  sub_1800E2310(&v6);
  return (unsigned int)v4;
}
