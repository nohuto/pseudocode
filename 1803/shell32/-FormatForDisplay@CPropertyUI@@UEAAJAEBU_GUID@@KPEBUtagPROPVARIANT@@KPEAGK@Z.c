/*
 * XREFs of ?FormatForDisplay@CPropertyUI@@UEAAJAEBU_GUID@@KPEBUtagPROPVARIANT@@KPEAGK@Z @ 0x180330CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __fastcall CPropertyUI::FormatForDisplay(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        const struct tagPROPVARIANT *a4,
        char a5,
        unsigned __int16 *pwszText,
        DWORD cchText)
{
  GUID v7; // xmm0
  int v8; // r10d
  PROPDESC_FORMAT_FLAGS v9; // r8d
  PROPERTYKEY propkey; // [rsp+30h] [rbp-28h] BYREF

  v7 = *a2;
  propkey.pid = a3;
  v8 = ((a5 & 2) != 0 ? 0x90 : 0) | 0x40;
  if ( (a5 & 4) == 0 )
    v8 = (a5 & 2) != 0 ? 0x90 : 0;
  v9 = v8 | 0x400;
  propkey.fmtid = v7;
  if ( (a5 & 8) == 0 )
    v9 = v8;
  return PSFormatForDisplay(&propkey, a4, v9, pwszText, cchText);
}
