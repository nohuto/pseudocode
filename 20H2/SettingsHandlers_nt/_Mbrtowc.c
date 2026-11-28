/*
 * XREFs of _Mbrtowc @ 0x18023C95C
 * Callers:
 *     ?do_widen@?$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z @ 0x180048170 (-do_widen@-$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z.c)
 *     ?do_widen@?$ctype@G@std@@MEBAGD@Z @ 0x180048210 (-do_widen@-$ctype@G@std@@MEBAGD@Z.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x180048770 (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800488A0 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _Getcvt @ 0x18023CB3C (_Getcvt.c)
 */

int __cdecl Mbrtowc(wchar_t *a1, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  const _Cvtvec *v5; // rbx
  _Cvtvec *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  size_t Isclocale; // rcx
  _Cvtvec v15; // [rsp+30h] [rbp-98h] BYREF
  _OWORD v16[3]; // [rsp+60h] [rbp-68h] BYREF

  v5 = a5;
  if ( !a2 || !a3 )
    return 0;
  if ( !*a2 )
  {
    if ( a1 )
      *a1 = 0;
    return 0;
  }
  if ( !a5 )
  {
    v11 = Getcvt(&v15);
    v5 = (const _Cvtvec *)v16;
    v12 = *(_OWORD *)&v11->_Isleadbyte[4];
    v16[0] = *(_OWORD *)&v11->_Page;
    v13 = *(_OWORD *)&v11->_Isleadbyte[20];
    v16[1] = v12;
    v16[2] = v13;
  }
  if ( *(_DWORD *)v5->_Isleadbyte )
  {
    if ( a1 )
      *a1 = *(unsigned __int8 *)a2;
    return 1;
  }
  if ( a4->_Wchar )
  {
    BYTE1(a4->_Wchar) = *a2;
    if ( v5->_Isclocale > 1u && MultiByteToWideChar(v5->_Mbcurmax, 9u, (LPCCH)a4, 2, (LPWSTR)a1, a1 != 0LL) )
    {
      a4->_Wchar = 0;
      return v5->_Isclocale;
    }
LABEL_17:
    a4->_Wchar = 0;
LABEL_18:
    *_errno() = 42;
    return -1;
  }
  if ( ((unsigned __int8)(1 << (*a2 & 7)) & v5->_Isleadbyte[((unsigned __int64)*(unsigned __int8 *)a2 >> 3) + 4]) != 0 )
  {
    Isclocale = (unsigned int)v5->_Isclocale;
    if ( a3 < Isclocale )
    {
      LOBYTE(a4->_Wchar) = *a2;
      return -2;
    }
    if ( (unsigned int)Isclocale > 1 && MultiByteToWideChar(v5->_Mbcurmax, 9u, a2, Isclocale, (LPWSTR)a1, a1 != 0LL)
      || a2[1] )
    {
      return v5->_Isclocale;
    }
    goto LABEL_17;
  }
  if ( !MultiByteToWideChar(v5->_Mbcurmax, 9u, a2, 1, (LPWSTR)a1, a1 != 0LL) )
    goto LABEL_18;
  return 1;
}
