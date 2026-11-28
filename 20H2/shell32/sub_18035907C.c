/*
 * XREFs of sub_18035907C @ 0x18035907C
 * Callers:
 *     sub_1803581AC @ 0x1803581AC (sub_1803581AC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035907C(IPropertyBag *propBag, __int64 a2)
{
  HRESULT Str; // ebx
  __int64 v5; // rax
  void *v6; // rdi
  __int64 v7; // rax
  void *v8; // rdi
  DWORD v10[4]; // [rsp+30h] [rbp-A38h] BYREF
  WCHAR v11[256]; // [rsp+40h] [rbp-A28h] BYREF
  WCHAR value[512]; // [rsp+240h] [rbp-828h] BYREF
  _WORD v13[512]; // [rsp+640h] [rbp-428h] BYREF

  Str = PSPropertyBag_ReadStr(propBag, L"Title", value, 512);
  if ( Str >= 0 )
  {
    v5 = BrandingFormatString(value);
    v6 = (void *)v5;
    if ( v5 )
    {
      sub_180055790(v11, 256LL, v5);
      GlobalFree(v6);
      Str = PSPropertyBag_ReadStr(propBag, L"Text", value, 512);
      if ( Str >= 0 )
      {
        v7 = BrandingFormatString(value);
        v8 = (void *)v7;
        if ( v7 )
        {
          sub_180055790(v13, 512LL, v7);
          GlobalFree(v8);
          v10[0] = 0;
          Str = PSPropertyBag_ReadDWORD(propBag, L"TypeFlags", v10);
          if ( Str >= 0 )
            return (unsigned int)(*(__int64 (__fastcall **)(__int64, WCHAR *, _WORD *, _QWORD))(*(_QWORD *)a2 + 24LL))(
                                   a2,
                                   v11,
                                   v13,
                                   v10[0]);
        }
      }
    }
  }
  return (unsigned int)Str;
}
