/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x1800033DC
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180010090 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  int v8; // r9d
  _DWORD *v9; // rcx
  _DWORD *v10; // rax
  unsigned __int16 *v12; // r8
  __int64 v13; // rdi
  unsigned __int16 v14[128]; // [rsp+30h] [rbp-118h] BYREF

  v7 = 0LL;
  v8 = -2147024894;
  if ( a3 )
  {
    v9 = a2;
    while ( *v9 != a5 )
    {
      v7 = (unsigned int)(v7 + 1);
      v9 += 6;
      if ( (unsigned int)v7 >= a3 )
        goto LABEL_5;
    }
    v10 = &a2[6 * v7];
  }
  else
  {
LABEL_5:
    v10 = 0LL;
  }
  if ( v10 )
  {
    v12 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
    v13 = *((_QWORD *)v10 + 2);
    if ( (a5 & 0x1000000) != 0 )
    {
      if ( v12 )
      {
        v8 = StringCchPrintfW(v14, 0x80uLL, v12, a6);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v12 = v14;
      }
    }
    else if ( (a5 & 0x800000) != 0 )
    {
      v13 = a6;
    }
    return (unsigned int)QueryValueMuiString(*(_QWORD *)(*a7 + 24LL), a5, v12, v13, a7[1]);
  }
  return (unsigned int)v8;
}
