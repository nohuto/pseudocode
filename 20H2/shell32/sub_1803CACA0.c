/*
 * XREFs of sub_1803CACA0 @ 0x1803CACA0
 * Callers:
 *     sub_1803CB984 @ 0x1803CB984 (sub_1803CB984.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C8F34 @ 0x1803C8F34 (sub_1803C8F34.c)
 */

__int64 __fastcall sub_1803CACA0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         L"Skip Binding CLSID",
         &v7) >= 0 )
  {
    if ( (unsigned int)sub_1803C8F34(v7, a2) )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 96LL))(a1, L"Skip Binding CLSID");
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  result = sub_180043494(a1, (__int64)L"SkipBindingCLSIDArray", (__int64)&stru_1805F5510, &v6);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v9) >= 0 )
    {
      v5 = v9;
      while ( (--v5 & 0x80000000) == 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, v5, &iid, &v8) >= 0 )
        {
          if ( (unsigned int)sub_1803C8F34(v8, a2) )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, v5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return result;
}
