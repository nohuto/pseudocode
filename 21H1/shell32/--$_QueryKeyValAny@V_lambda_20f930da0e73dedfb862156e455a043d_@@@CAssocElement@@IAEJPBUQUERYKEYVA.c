/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C9F5
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C861 (--$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z @ 0x699643BA (-QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAssocElement::_QueryKeyValAny<_lambda_20f930da0e73dedfb862156e455a043d_>(
        _DWORD *a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v6; // edx
  int v8; // ecx
  unsigned __int16 *v9; // edx
  int v10; // edi
  unsigned __int16 v12[128]; // [esp+Ch] [ebp-104h] BYREF

  v6 = 0;
  v8 = -2147024894;
  if ( a2 )
  {
    while ( *a1 != a4 )
    {
      ++v6;
      a1 += 3;
      if ( v6 >= a2 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    a1 = 0;
  }
  if ( a1 )
  {
    v9 = (unsigned __int16 *)a1[1];
    v10 = a1[2];
    if ( (a4 & 0x1000000) != 0 )
    {
      if ( v9 )
      {
        v8 = StringCchPrintfW(v12, 0x80u, v9, a5);
        if ( v8 < 0 )
          return v8;
        v9 = v12;
      }
    }
    else if ( (a4 & 0x800000) != 0 )
    {
      v10 = a5;
    }
    return QueryValueMuiString(*(_DWORD *)(*a6 + 12), a4, v9, v10, a6[1]);
  }
  return v8;
}
