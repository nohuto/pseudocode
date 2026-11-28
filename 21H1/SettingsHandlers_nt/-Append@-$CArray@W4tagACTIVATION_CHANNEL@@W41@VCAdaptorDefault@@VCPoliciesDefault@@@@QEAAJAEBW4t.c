/*
 * XREFs of ?Append@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x180215368
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214EEC (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802150C0 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180090520 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ??$SafeAdd@H@@YAJHHPEAH@Z @ 0x1802141BC (--$SafeAdd@H@@YAJHHPEAH@Z.c)
 *     ??$SafeMul@H@@YAJHHPEAH@Z @ 0x180214244 (--$SafeMul@H@@YAJHHPEAH@Z.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

__int64 __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Append(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rbp
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // eax
  int v8; // edx
  int v9; // edi
  int v10; // ebx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int v16; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(int *)(a1 + 4);
  if ( (int)v2 < 0 )
  {
    v5 = -2147418113;
    v6 = -2147418113;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_27;
  }
  v7 = SafeAdd<int>(v2, (__int64)a2, &v17);
  v5 = v7;
  if ( v7 < 0 )
  {
    v6 = v7;
    goto LABEL_5;
  }
  v9 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v17 <= v9 )
    {
      v10 = 0;
      goto LABEL_21;
    }
    v16 = *(_DWORD *)a1;
    do
    {
      if ( v9 )
      {
        v12 = SafeMul<int>(v9, v8, &v16);
        v10 = v12;
        if ( v12 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
        v9 = v16;
      }
      else
      {
        v9 = 32;
        v10 = 0;
        v16 = 32;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
      if ( v10 < 0 )
      {
        v11 = v10;
        goto LABEL_20;
      }
    }
    while ( v9 < v17 );
    v13 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
            a1,
            v9);
    v10 = v13;
    if ( v13 >= 0 )
      goto LABEL_21;
    v11 = v13;
  }
  else
  {
    v10 = -2147418113;
    v11 = -2147418113;
  }
LABEL_20:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = v10;
    goto LABEL_5;
  }
  v14 = *(_DWORD *)(a1 + 4);
  if ( (int)v2 < v14 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 4 * v2 + 4),
      (const void *)(*(_QWORD *)(a1 + 8) + 4 * v2),
      4LL * (v14 - (int)v2));
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v2) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v2) = *a2;
  ++*(_DWORD *)(a1 + 4);
  v5 = 0;
LABEL_27:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
