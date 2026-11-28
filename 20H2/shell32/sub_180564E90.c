/*
 * XREFs of sub_180564E90 @ 0x180564E90
 * Callers:
 *     sub_180564C50 @ 0x180564C50 (sub_180564C50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180564E90(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  __int64 v3; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  v1 = (__int64 *)(a1 + 184);
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 184) )
  {
    v5 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Internal.Storage.ObservableObjectFactory", 0x31u, 0x30u);
    v3 = v5;
    sub_18001D3AC(v1);
    return RoGetActivationFactory(v3, &xmmword_180606520, v1);
  }
  return result;
}
