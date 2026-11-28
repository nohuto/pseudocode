/*
 * XREFs of ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18024E124
 * Callers:
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18024F35C (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SafeMul@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18024FF00 (-SafeMul@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802500A8 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Check2Grow(
        int *a1,
        int a2)
{
  int v2; // edi
  int v5; // ebx
  int v6; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 < 0 )
  {
    v5 = -2147418113;
LABEL_3:
    v6 = v5;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_5;
  }
  if ( a2 <= v2 )
  {
    v5 = 0;
    goto LABEL_5;
  }
  do
  {
    if ( !v2 )
    {
      v2 = 32;
      v5 = 0;
      goto LABEL_21;
    }
    if ( v2 < 0 )
    {
      v5 = -2147024809;
LABEL_17:
      v9 = v5;
      goto LABEL_18;
    }
    v8 = CSafeMath<unsigned int,0>::SafeMul((unsigned int)v2, 2LL, &v11);
    v5 = v8;
    if ( v8 >= 0 )
    {
      if ( v11 >= 0 )
      {
        v2 = v11;
        goto LABEL_19;
      }
      v5 = -2147024362;
      goto LABEL_17;
    }
    v9 = v8;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_19:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_21:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      goto LABEL_3;
  }
  while ( v2 < a2 );
  v10 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
          a1,
          (unsigned int)v2);
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = v10;
    goto LABEL_4;
  }
LABEL_5:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
