/*
 * XREFs of sub_1803591F8 @ 0x1803591F8
 * Callers:
 *     sub_1803581AC @ 0x1803581AC (sub_1803581AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1803591F8(IPropertyBag *propBag, __int64 a2)
{
  HRESULT result; // eax
  DWORD v5; // [rsp+30h] [rbp-28h] BYREF
  DWORD v6; // [rsp+34h] [rbp-24h] BYREF
  DWORD value; // [rsp+38h] [rbp-20h] BYREF

  result = PSPropertyBag_ReadDWORD(propBag, L"ShowTime", &value);
  if ( result >= 0 )
  {
    result = PSPropertyBag_ReadDWORD(propBag, L"RetryInterval", &v6);
    if ( result >= 0 )
    {
      result = PSPropertyBag_ReadDWORD(propBag, L"RetryCount", &v5);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, value, v6, v5);
    }
  }
  return result;
}
