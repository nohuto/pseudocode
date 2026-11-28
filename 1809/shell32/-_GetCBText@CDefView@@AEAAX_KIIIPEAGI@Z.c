/*
 * XREFs of ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x1801D2D6C
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801D4008 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_GetCBText(
        CDefView *this,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        PWSTR pwszDst,
        unsigned int cwchBuf)
{
  int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  CHAR pszSrc[272]; // [rsp+30h] [rbp-148h] BYREF

  v9 = -2147467263;
  *pwszDst = 0;
  v10 = *((_QWORD *)this + 105);
  if ( v10 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v10 + 24LL))(
            v10,
            65LL,
            ((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184),
            pwszDst);
  else
    v11 = -2147467263;
  if ( v11 < 0 )
  {
    v12 = *((_QWORD *)this + 105);
    v13 = (unsigned __int16)(a2 - 29184);
    if ( v12 )
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, CHAR *))(*(_QWORD *)v12 + 24LL))(
             v12,
             69LL,
             (unsigned int)v13 | 0x1040000LL,
             pszSrc);
    if ( v9 < 0 )
    {
      v14 = *((_QWORD *)this + 105);
      if ( v14 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v14 + 24LL))(
          v14,
          3LL,
          v13 | ((unsigned __int64)(unsigned __int16)cwchBuf << 16),
          pwszDst);
    }
    else
    {
      SHAnsiToUnicode(pszSrc, pwszDst, cwchBuf);
    }
  }
}
