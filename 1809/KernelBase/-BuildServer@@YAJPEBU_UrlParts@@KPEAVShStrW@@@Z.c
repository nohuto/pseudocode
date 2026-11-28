/*
 * XREFs of ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18002F6D4
 * Callers:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002F7C0 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180057B18 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?IsDrive@@YAHPEBG@Z @ 0x180032FE0 (-IsDrive@@YAHPEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180033B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall BuildServer(const struct _UrlParts *a1, int a2, struct ShStrW *a3)
{
  int v5; // edi
  int v6; // ecx
  bool v7; // zf
  const WCHAR *v8; // rdx
  const WCHAR *v10; // rdx
  unsigned int v11; // r8d
  _WORD *v12; // rax
  const unsigned __int16 *v13; // rcx
  __int16 v14; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  v6 = *((_DWORD *)a1 + 4) - 9;
  if ( !v6 )
  {
    if ( (a2 & 0x80010000) != 0 )
    {
      v12 = (_WORD *)*((_QWORD *)a1 + 3);
      if ( v12 && *v12 )
      {
        v10 = L"////";
LABEL_12:
        v11 = -1;
LABEL_13:
        v5 = ShStrW::Append(a3, v10, v11);
        goto LABEL_7;
      }
      v13 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
      if ( v13 && (unsigned int)IsDrive(v13) )
      {
        v10 = (const WCHAR *)&v14;
        v14 = 47;
        v11 = 1;
        goto LABEL_13;
      }
    }
    v7 = (*(_DWORD *)a1 & 0x100) == 0;
LABEL_6:
    if ( v7 )
      goto LABEL_7;
    v10 = L"//";
    goto LABEL_12;
  }
  if ( v6 != 1 )
  {
    v7 = *((_QWORD *)a1 + 3) == 0LL;
    goto LABEL_6;
  }
LABEL_7:
  v8 = (const WCHAR *)*((_QWORD *)a1 + 3);
  if ( v8 && v5 >= 0 )
    return (unsigned int)ShStrW::Append(a3, v8, 0xFFFFFFFF);
  return (unsigned int)v5;
}
