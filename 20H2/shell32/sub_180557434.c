/*
 * XREFs of sub_180557434 @ 0x180557434
 * Callers:
 *     sub_180557554 @ 0x180557554 (sub_180557554.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180557434(__int64 a1, _QWORD *a2)
{
  HSTRING v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.Core.CoreWindow", 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  sub_18001D3AC(&v8);
  ActivationFactory = RoGetActivationFactory(v3, &unk_180603DD0, &v8);
  if ( ActivationFactory >= 0 )
  {
    v7 = 0LL;
    v5 = v8;
    sub_18001D3AC((__int64 *)&v7);
    (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)v5 + 48LL))(
      v5,
      &v7);
    if ( v7 )
      ActivationFactory = (**v7)(v7, &unk_180607940, a2);
    else
      ActivationFactory = -2147023728;
    sub_18001D3AC((__int64 *)&v7);
  }
  sub_18001D3AC(&v8);
  return (unsigned int)ActivationFactory;
}
