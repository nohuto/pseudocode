/*
 * XREFs of sub_180094BD0 @ 0x180094BD0
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_18009488C @ 0x18009488C (sub_18009488C.c)
 * Callees:
 *     sub_180094D94 @ 0x180094D94 (sub_180094D94.c)
 *     SHELL32_915 @ 0x180094DD0 (SHELL32_915.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180094BD0(__int64 a1, int a2, unsigned int a3)
{
  HRESULT v3; // ebx
  LPVOID v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  v3 = 0;
  if ( *(_DWORD *)(a1 + 140) )
  {
    v3 = CoCreateInstance(&stru_180602E28, 0LL, 5u, &stru_1805F7E10, &ppv);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *(unsigned int *)(a1 + 136));
    *(_DWORD *)(a1 + 140) = 0;
  }
  if ( !a2 )
  {
    if ( !ppv )
      v3 = SHELL32_915((IID *)&stru_180602E28);
    if ( v3 >= 0 )
    {
      v3 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 96))(
             *(_QWORD *)(a1 + 96),
             &stru_1805F6200,
             &v10);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)ppv + 80LL))(
               ppv,
               v10,
               *(unsigned int *)(a1 + 72),
               a3,
               a1 + 136);
        if ( v3 >= 0 )
        {
          v3 = sub_180094D94(&pidl, &pvarg);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, VARIANTARG *))(*(_QWORD *)ppv + 104LL))(
                   ppv,
                   *(unsigned int *)(a1 + 136),
                   &pvarg);
            VariantClear(&pvarg);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    *(_DWORD *)(a1 + 140) = 1;
    *(_DWORD *)(a1 + 144) = a3;
  }
  v7 = ppv;
  ppv = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v3;
}
