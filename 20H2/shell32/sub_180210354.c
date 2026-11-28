/*
 * XREFs of sub_180210354 @ 0x180210354
 * Callers:
 *     sub_18020FFAC @ 0x18020FFAC (sub_18020FFAC.c)
 *     sub_180215620 @ 0x180215620 (sub_180215620.c)
 * Callees:
 *     sub_18002C14C @ 0x18002C14C (sub_18002C14C.c)
 *     sub_18002C16C @ 0x18002C16C (sub_18002C16C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020F278 @ 0x18020F278 (sub_18020F278.c)
 *     sub_1802124D8 @ 0x1802124D8 (sub_1802124D8.c)
 *     sub_18021424C @ 0x18021424C (sub_18021424C.c)
 *     sub_1802178BC @ 0x1802178BC (sub_1802178BC.c)
 */

__int64 __fastcall sub_180210354(
        __int64 a1,
        PROPVARIANT *a2,
        PROPVARIANT *a3,
        const PROPERTYKEY *a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        int a11,
        const WCHAR *pszStr1,
        int a13,
        int *a14,
        _DWORD *a15)
{
  HRESULT v18; // ebx
  PKA_FLAGS v20; // edi
  void *ppv; // [rsp+60h] [rbp-58h] BYREF

  if ( !a5 )
    return 1;
  if ( a5 - 7 <= 6 )
    return (unsigned int)sub_1802124D8(a1, a2, a3, a5, a4, a6, a7, a8, a9, a13, a14);
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
    return (unsigned int)sub_18021424C(a2, a3, a5, a9, a14);
  if ( a11 )
    return (unsigned int)sub_18020F278((__int64)a2, (__int64)a3, a11, a9, a14);
  v18 = sub_1802178BC(a2, a3, (__int64)a14);
  if ( v18 >= 0 && !*a14 && a15 && a10 && (sub_18002C16C(a4, 2u) & 2) == 0 )
  {
    v20 = PKA_APPEND;
    if ( a9 )
    {
      if ( a5 != 2 )
        return (unsigned int)v18;
    }
    else if ( a5 != 1 )
    {
      return (unsigned int)v18;
    }
    if ( !(unsigned int)sub_18002C14C((__int64)a4) || !a2->vt )
      v20 = PKA_SET;
    v18 = PSCreateSimplePropertyChange(v20, a4, a2, &stru_18060E0F0, &ppv);
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a10 + 48LL))(a10, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    *a15 = v18 >= 0;
  }
  return (unsigned int)v18;
}
