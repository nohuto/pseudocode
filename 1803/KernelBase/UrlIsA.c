/*
 * XREFs of UrlIsA @ 0x1800ABF20
 * Callers:
 *     UrlIsNoHistoryA @ 0x1800AC010 (UrlIsNoHistoryA.c)
 *     UrlIsOpaqueA @ 0x1800AC020 (UrlIsOpaqueA.c)
 * Callees:
 *     UrlIsW @ 0x18000E060 (UrlIsW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800AA3C0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1800AA750 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800BE408 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

BOOL __stdcall UrlIsA(PCSTR pszUrl, URLIS UrlIs)
{
  BOOL IsW; // ebx
  const char *SchemeA; // rax
  int SchemeTypeAndFlagsA; // eax
  unsigned int v7; // r8d
  unsigned int v9; // [rsp+20h] [rbp-79h] BYREF
  unsigned int v10[3]; // [rsp+24h] [rbp-75h] BYREF
  _WORD v11[68]; // [rsp+30h] [rbp-69h] BYREF
  PCWSTR pszUrla; // [rsp+B8h] [rbp+1Fh]
  int v13; // [rsp+C0h] [rbp+27h]

  IsW = 0;
  if ( pszUrl )
  {
    SchemeA = FindSchemeA((char *)pszUrl, v10);
    if ( SchemeA )
    {
      SchemeTypeAndFlagsA = GetSchemeTypeAndFlagsA(SchemeA, v10[0], &v9);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            return v9 & 1;
          case URLIS_NOHISTORY:
            return v9 & 4;
          case URLIS_FILEURL:
            LOBYTE(IsW) = SchemeTypeAndFlagsA == 9;
            break;
          default:
            v11[0] = 0;
            pszUrla = v11;
            v13 = 65;
            ShStrW::Reset((ShStrW *)v11);
            if ( (int)ShStrW::_SetStr((ShStrW *)v11, pszUrl, v7) >= 0 )
              IsW = UrlIsW(pszUrla, UrlIs);
            ShStrW::Reset((ShStrW *)v11);
            break;
        }
      }
      else
      {
        return 1;
      }
    }
  }
  return IsW;
}
