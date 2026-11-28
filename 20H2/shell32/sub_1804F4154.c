/*
 * XREFs of sub_1804F4154 @ 0x1804F4154
 * Callers:
 *     sub_1804F4F24 @ 0x1804F4F24 (sub_1804F4F24.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F4154(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v5; // edi
  int i; // ebx
  __int64 v7; // rax
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  v2 = *a2;
  v10 = 0;
  v5 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 40))(a2, &v10); i >= 0; ++v5 )
  {
    if ( v5 >= v10 )
      break;
    i = (*(__int64 (__fastcall **)(__int64 *, _QWORD, BSTR *))(*a2 + 48))(a2, v5, &bstrString);
    if ( i >= 0 )
    {
      v7 = *a2;
      memset(&pvar, 0, sizeof(pvar));
      i = (*(__int64 (__fastcall **)(__int64 *, BSTR, PROPVARIANT *))(v7 + 24))(a2, bstrString, &pvar);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a1 + 32LL))(a1, bstrString, &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)i;
}
