/*
 * XREFs of ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x180234070
 * Callers:
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180230CA0 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d___ @ 0x180230438 (ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d___.c)
 *     ??A?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCComBSTR@1@H@Z @ 0x1802309EC (--A-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCCom.c)
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1802325F0 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233068 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     WPP_SF_dS @ 0x180234378 (WPP_SF_dS.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COperator::_ParseApnDatabase(COperator *this, const struct _GUID *a2)
{
  COperator *v4; // rcx
  int ProviderInformation; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  USHORT v8; // dx
  __int64 v9; // rax
  int i; // ebx
  __int64 *v11; // rax
  int v12; // edx
  int v13; // r8d
  BSTR v15; // [rsp+58h] [rbp-29h] BYREF
  BSTR v16; // [rsp+60h] [rbp-21h] BYREF
  BSTR v17; // [rsp+68h] [rbp-19h] BYREF
  BSTR v18; // [rsp+70h] [rbp-11h] BYREF
  BSTR v19; // [rsp+78h] [rbp-9h] BYREF
  __int64 v20[11]; // [rsp+80h] [rbp-1h] BYREF
  int v21; // [rsp+F8h] [rbp+77h] BYREF
  BSTR bstrString; // [rsp+100h] [rbp+7Fh] BYREF

  v20[6] = -2LL;
  v4 = (COperator *)WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Fu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  v21 = 0;
  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  bstrString = 0LL;
  ProviderInformation = COperator::_GetProviderInformation(
                          v4,
                          a2,
                          (enum COperator::ACCOUNT_PROVIDER_TYPE *)&v21,
                          (unsigned __int16 **)&v17,
                          (unsigned __int16 **)&v19,
                          (unsigned __int16 **)&v18,
                          (unsigned __int16 **)&v16,
                          (unsigned __int16 **)&v15,
                          (unsigned __int16 **)&bstrString);
  v6 = ProviderInformation;
  if ( ProviderInformation >= 0 )
  {
    v20[0] = (__int64)this;
    v20[1] = (__int64)&v21;
    v20[2] = (__int64)&v17;
    v20[3] = (__int64)&v16;
    v20[4] = (__int64)&v15;
    v20[5] = (__int64)&bstrString;
    ProviderInformation = ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d_(v20);
    v6 = ProviderInformation;
    if ( ProviderInformation >= 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x42u,
          &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
          *((_DWORD *)this + 30));
        v9 = WPP_GLOBAL_Control;
      }
      for ( i = 0; i < *((_DWORD *)this + 30); ++i )
      {
        if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && *(_BYTE *)(v9 + 25) >= 4u && (*(_DWORD *)(v9 + 28) & 0x20000) != 0 )
        {
          v11 = (__int64 *)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::operator[](
                             (__int64)this + 112,
                             i);
          WPP_SF_dS(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v12, v13, i, *v11);
          v9 = WPP_GLOBAL_Control;
        }
      }
      ProviderInformation = COperator::_LoadAndGetContent(this);
      v6 = ProviderInformation;
      if ( ProviderInformation >= 0 )
        goto LABEL_31;
      v7 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_36;
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        goto LABEL_32;
      v8 = 68;
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_36;
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        goto LABEL_32;
      v8 = 65;
    }
LABEL_30:
    WPP_SF_D(*(_QWORD *)(v7 + 16), v8, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, ProviderInformation);
LABEL_31:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_36;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    v8 = 64;
    goto LABEL_30;
  }
LABEL_32:
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && *(_BYTE *)(v7 + 25) >= 5u && (*(_DWORD *)(v7 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v7 + 16), 0x45u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
LABEL_36:
  SysFreeString(bstrString);
  SysFreeString(v15);
  SysFreeString(v16);
  SysFreeString(v18);
  SysFreeString(v19);
  SysFreeString(v17);
  return v6;
}
