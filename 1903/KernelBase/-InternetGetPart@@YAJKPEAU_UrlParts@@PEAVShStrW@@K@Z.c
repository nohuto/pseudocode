/*
 * XREFs of ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18007BB2C
 * Callers:
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180029744 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038C84 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18007BBA8 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall InternetGetPart(int a1, struct _UrlParts *a2, struct ShStrW *a3)
{
  const WCHAR *v3; // rbp
  unsigned int v6; // edi
  int v7; // ebx
  const WCHAR *v8; // rdx
  int v10; // ebx
  int v11; // ebx
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)a2 + 3);
  v6 = -2147467259;
  if ( v3 )
  {
    memset_0(v12, 0, 0x20uLL);
    BreakLogon(v3, (struct _LOGON *)v12);
    v7 = a1 - 2;
    if ( v7 )
    {
      v10 = v7 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
            return v6;
          v8 = (const WCHAR *)v12[3];
        }
        else
        {
          v8 = (const WCHAR *)v12[1];
        }
      }
      else
      {
        v8 = (const WCHAR *)v12[0];
      }
    }
    else
    {
      v8 = (const WCHAR *)v12[2];
    }
    return (unsigned int)ShStrW::Append(a3, v8, 0xFFFFFFFF);
  }
  return v6;
}
