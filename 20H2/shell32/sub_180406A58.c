/*
 * XREFs of sub_180406A58 @ 0x180406A58
 * Callers:
 *     sub_1803341F4 @ 0x1803341F4 (sub_1803341F4.c)
 *     sub_180406180 @ 0x180406180 (sub_180406180.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180406A58(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax
  __int64 v6; // rax
  __int128 v7; // [rsp+40h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+58h] [rbp-20h] BYREF

  v2 = (_QWORD *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 320)
    || (result = CoCreateInstance(&stru_1806041D8, 0LL, 1u, &stru_180606360, (LPVOID *)(a1 + 320)), result >= 0) )
  {
    result = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 **))*v2)(*v2, &stru_180606360, &v9);
    if ( result >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)(a1 + 16) + 264LL))(a1 + 16, &bstrString) >= 0 )
      {
        v6 = *v9;
        v7 = xmmword_18060E2D8;
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD, __int128 *, BSTR))(v6 + 56))(
          v9,
          a2,
          4294967292LL,
          0LL,
          &v7,
          bstrString);
        SysFreeString(bstrString);
      }
      return (*(__int64 (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
  }
  return result;
}
