/*
 * XREFs of ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1804FEE40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x1804FD880 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x1804FE8A4 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::get_Type(CFolderItem *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  const OLECHAR *bstrVal; // rcx
  __int64 v7; // rdi
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    pvarg.vt = 0;
    v5 = SysAllocString(L"Type");
    if ( (int)CFolderItem::ExtendedProperty(this, v5, &pvarg) < 0 || (bstrVal = pvarg.bstrVal, pvarg.vt != 8) )
      bstrVal = &pszStart;
    *a2 = SysAllocString(bstrVal);
    VariantClear(&pvarg);
    v7 = (__int64)*a2;
    SysFreeString(v5);
    return v7 == 0 ? 0x8007000E : 0;
  }
  return result;
}
