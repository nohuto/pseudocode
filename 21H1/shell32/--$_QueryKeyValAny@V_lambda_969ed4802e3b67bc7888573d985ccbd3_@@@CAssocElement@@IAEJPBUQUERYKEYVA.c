/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@Z @ 0x698D26C6
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@Z @ 0x698D24EE (--$_QuerySourceAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FindKeyVal@@YGPBUQUERYKEYVAL@@W4ASSOCQUERY@@PBU1@I@Z @ 0x698D277F (-_FindKeyVal@@YGPBUQUERYKEYVAL@@W4ASSOCQUERY@@PBU1@I@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAssocElement::_QueryKeyValAny<_lambda_969ed4802e3b67bc7888573d985ccbd3_>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  int v6; // esi
  int KeyVal; // eax
  int v8; // ecx
  unsigned __int16 *v9; // edx
  int v10; // ebx
  unsigned __int16 v12[128]; // [esp+10h] [ebp-104h] BYREF

  v6 = -2147024894;
  KeyVal = _FindKeyVal(a4, a1, a2);
  if ( KeyVal )
  {
    v9 = *(unsigned __int16 **)(KeyVal + 4);
    v10 = *(_DWORD *)(KeyVal + 8);
    if ( (v8 & 0x1000000) != 0 )
    {
      if ( v9 )
      {
        v6 = StringCchPrintfW(v12, 0x80u, v9, a5);
        if ( v6 < 0 )
          return v6;
        v9 = v12;
      }
    }
    else if ( (v8 & 0x800000) != 0 )
    {
      v10 = a5;
    }
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, int, _DWORD))(**(_DWORD **)(*a6 + 12) + 24))(
             *(_DWORD *)(**(_DWORD **)(*a6 + 12) + 24),
             *(_DWORD *)(*a6 + 12),
             v9,
             v10,
             a6[1]);
  }
  return v6;
}
