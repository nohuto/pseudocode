/*
 * XREFs of sub_18002E300 @ 0x18002E300
 * Callers:
 *     sub_18002E178 @ 0x18002E178 (sub_18002E178.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18002E300(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp-40h] BYREF
  __int64 v4; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  BOOL pfRet; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  pfRet = 0;
  if ( SHCoCreateInstance_0(0LL, &stru_180601FC0, 0LL, &stru_1805FEBA8, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(ppv, a1, 0LL, &v4) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v4)(v4, &unk_1805FEBF0, &v3) >= 0 )
      {
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v3 + 24LL))(
               v3,
               L"NoCustomize",
               &propvarIn) >= 0 )
        {
          PropVariantToBoolean(&propvarIn, &pfRet);
          PropVariantClear(&propvarIn);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return pfRet;
}
