/*
 * XREFs of ?get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801EF230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1801ED184 (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUICommandObject::get_Icon(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char *v3; // rbx
  __int64 result; // rax
  const unsigned __int16 *v6; // rax
  CUICommandObject *v7; // rcx
  enum SHSTOCKICONID v8; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-14h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 16;
  result = (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned int *, enum SHSTOCKICONID *))(*((_QWORD *)this - 2) + 64LL))(
             (char *)this - 16,
             a2,
             &v9,
             &v8);
  if ( (int)result >= 0 )
  {
    v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 48LL))(v3, 1LL);
    return CUICommandObject::_GetString(v7, v6, v9, a3, 0, 1, v8);
  }
  return result;
}
