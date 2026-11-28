/*
 * XREFs of ?Next@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z @ 0x1804A9EC0
 * Callers:
 *     ?Next@?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z @ 0x180117B50 (-Next@-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_Copy.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?copy@?$_Copy@UtagCONNECTDATA@@@ATL@@SAJPEAUtagCONNECTDATA@@0@Z @ 0x1804ABF18 (-copy@-$_Copy@UtagCONNECTDATA@@@ATL@@SAJPEAUtagCONNECTDATA@@0@Z.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Next(
        _QWORD *a1,
        unsigned int a2,
        __int64 *a3,
        _DWORD *a4)
{
  __int64 *v5; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdi
  BOOL v10; // r12d
  unsigned __int64 v11; // rbp
  __int64 v12; // rdx
  int v13; // r15d

  v5 = a3;
  if ( !a2 )
  {
    if ( !a3 )
    {
      if ( a4 )
      {
        *a4 = (__int64)(a1[3] - a1[4]) >> 4;
        return 0LL;
      }
      return 2147500035LL;
    }
    goto LABEL_7;
  }
  if ( !a3 )
    return 2147500035LL;
  if ( a2 != 1 )
  {
LABEL_7:
    if ( a4 )
      goto LABEL_8;
    return 2147500035LL;
  }
LABEL_8:
  if ( !a1[2] )
    return 2147500037LL;
  v8 = a1[3];
  if ( !v8 || !a1[4] )
    return 2147500037LL;
  v9 = (v8 - a1[4]) >> 4;
  v10 = (unsigned int)v9 < a2;
  if ( (unsigned int)v9 > a2 )
    LODWORD(v9) = a2;
  if ( a4 )
    *a4 = v9;
  v11 = (unsigned __int64)a3;
  if ( !(_DWORD)v9 )
    return v10;
  v12 = a1[4];
  while ( 1 )
  {
    LODWORD(v9) = v9 - 1;
    v13 = ATL::_Copy<tagCONNECTDATA>::copy(v11, v12);
    if ( v13 < 0 )
      break;
    a1[4] += 16LL;
    v11 += 16LL;
    v12 = a1[4];
    if ( !(_DWORD)v9 )
      return v10;
  }
  while ( (unsigned __int64)v5 < v11 )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v5);
    v5 += 2;
  }
  if ( a4 )
    *a4 = 0;
  return (unsigned int)v13;
}
