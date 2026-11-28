/*
 * XREFs of sub_180410788 @ 0x180410788
 * Callers:
 *     sub_18040F5A0 @ 0x18040F5A0 (sub_18040F5A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040D8A4 @ 0x18040D8A4 (sub_18040D8A4.c)
 *     sub_18040FA6C @ 0x18040FA6C (sub_18040FA6C.c)
 *     sub_18041011C @ 0x18041011C (sub_18041011C.c)
 */

__int64 __fastcall sub_180410788(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned int i; // edi
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
             a3,
             96LL,
             &stru_1805F4710,
             &v12);
  if ( (int)result >= 0 )
  {
    if ( a2 == 1 )
    {
      if ( (int)sub_18040D8A4(a3, v7, (__int64)&ppv) >= 0
        || PSGetPropertyDescriptionListFromString(L"prop:System.ItemNameDisplay", &stru_1805F8C88, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 0LL, &v11) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   i,
                   &stru_1805F6C38,
                   &v10) >= 0 )
            {
              if ( (int)sub_18041011C(a1, v11, v12, v10) >= 0 )
                ++*(_DWORD *)(a1 + 88);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( (int)sub_18040FA6C(a1, a2) >= 0 )
    {
      ++*(_DWORD *)(a1 + 88);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return result;
}
