/*
 * XREFs of ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18004C3E4
 * Callers:
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004C358 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 * Callees:
 *     StrChrW @ 0x180025680 (StrChrW.c)
 */

void __fastcall BreakLogon(PCWSTR pszStart, struct _LOGON *a2)
{
  PWSTR v4; // rax
  PCWSTR v5; // rbx
  const WCHAR *v6; // rcx
  PWSTR v7; // rax
  PWSTR v8; // rax

  v4 = StrChrW(pszStart, 0x40u);
  if ( v4 )
  {
    v5 = v4 + 1;
    *v4 = 0;
    *((_QWORD *)a2 + 2) = v4 + 1;
    *(_QWORD *)a2 = pszStart;
    v8 = StrChrW(pszStart, 0x3Au);
    if ( v8 )
    {
      *v8 = 0;
      *((_QWORD *)a2 + 1) = v8 + 1;
    }
  }
  else
  {
    *((_QWORD *)a2 + 2) = pszStart;
    v5 = pszStart;
  }
  if ( *v5 != 91 || (v6 = StrChrW(v5, 0x5Du)) == 0LL )
    v6 = v5;
  v7 = StrChrW(v6, 0x3Au);
  if ( v7 )
  {
    *v7 = 0;
    *((_QWORD *)a2 + 3) = v7 + 1;
  }
}
