/*
 * XREFs of sub_18020D630 @ 0x18020D630
 * Callers:
 *     sub_18020B6A0 @ 0x18020B6A0 (sub_18020B6A0.c)
 *     sub_18020C470 @ 0x18020C470 (sub_18020C470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020D630(__int64 a1, const WCHAR *a2, volatile signed __int64 *a3, __int64 a4, __int64 a5)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  if ( !*a3 )
  {
    v7 = PSGetPropertyDescriptionListFromString(a2, &stru_18060E100, &ppv);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( _InterlockedCompareExchange64(a3, (signed __int64)ppv, 0LL) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v7 = (*(__int64 (__fastcall **)(volatile signed __int64, __int64 *))(**(_QWORD **)a3 + 48LL))(*a3, &v10);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v10)(v10, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
