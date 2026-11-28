/*
 * XREFs of ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x180204070
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x180205AF0 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x180202408 (--4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x180202464 (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ?_FreeMbnInterfaceCaps@COperator@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x1802034CC (-_FreeMbnInterfaceCaps@COperator@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z.c)
 *     ?_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z @ 0x1802044FC (-_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall COperator::_GetProviderInformation(
        COperator *this,
        const struct _GUID *a2,
        enum COperator::ACCOUNT_PROVIDER_TYPE *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        unsigned __int16 **a8,
        unsigned __int16 **a9)
{
  unsigned __int16 *v12; // rbx
  OLECHAR *v13; // rsi
  OLECHAR *v14; // r12
  COperator *v15; // rcx
  int SubscriberInfo; // eax
  int v17; // r13d
  OLECHAR *v18; // r14
  OLECHAR *v19; // r15
  OLECHAR *v20; // rdi
  __int64 v21; // rcx
  COperator *v22; // rcx
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rax
  unsigned __int16 *v28; // rax
  BSTR pbstr; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-81h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-79h] BYREF
  OLECHAR *v33; // [rsp+60h] [rbp-71h] BYREF
  BSTR v34; // [rsp+68h] [rbp-69h] BYREF
  BSTR v35; // [rsp+70h] [rbp-61h] BYREF
  OLECHAR *v36[2]; // [rsp+78h] [rbp-59h] BYREF
  struct MBN_INTERFACE_CAPS v37; // [rsp+88h] [rbp-49h] BYREF
  int v38; // [rsp+118h] [rbp+47h]

  v36[1] = (OLECHAR *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Bu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  v12 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  pbstr = 0LL;
  bstrString = 0LL;
  v13 = 0LL;
  v33 = 0LL;
  v14 = 0LL;
  v36[0] = 0LL;
  v38 = 0;
  memset_0(&v37, 0, sizeof(v37));
  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  *a8 = 0LL;
  *a9 = 0LL;
  SubscriberInfo = COperator::_GetSubscriberInfo(
                     v15,
                     a2,
                     &v31,
                     (unsigned __int16 **)&v34,
                     (unsigned __int16 **)&v35,
                     (unsigned __int16 **)&pbstr,
                     &v37);
  v17 = SubscriberInfo;
  v18 = v34;
  v19 = v35;
  v20 = pbstr;
  if ( SubscriberInfo >= 0 )
  {
    v22 = (COperator *)(unsigned int)(v37.cellularClass - 1);
    if ( v37.cellularClass == MBN_CELLULAR_CLASS_GSM )
    {
      v38 = 1;
      if ( pbstr && SysStringLen(pbstr) )
        ATL::CComBSTR::operator=(&bstrString, (LPCSTR *)&pbstr);
      if ( v19 && SysStringLen(v19) )
      {
        ATL::CComBSTR::operator=(&v33, (LPCSTR *)&v35);
        v13 = v33;
      }
      if ( v18 && SysStringLen(v18) )
      {
        ATL::CComBSTR::operator=(v36, (LPCSTR *)&v34);
        v14 = v36[0];
      }
    }
    else if ( v37.cellularClass == MBN_CELLULAR_CLASS_CDMA )
    {
      v38 = 2;
      if ( ATL::CComBSTR::operator==((BSTR *)&v31, (const OLECHAR *)L"0") )
      {
        if ( v20 && SysStringLen(v20) )
        {
          ATL::CComBSTR::operator=((OLECHAR **)&v31, (LPCSTR *)&pbstr);
          ATL::CComBSTR::operator=(&bstrString, (LPCSTR *)&pbstr);
        }
      }
      else
      {
        ATL::CComBSTR::operator=(&bstrString, (LPCSTR *)&v31);
        if ( v20 && SysStringLen(v20) )
        {
          ATL::CComBSTR::operator=(&v33, (LPCSTR *)&pbstr);
          v13 = v33;
        }
      }
    }
    else
    {
      v17 = -2147418113;
      v22 = (COperator *)WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x3Du,
          &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
          -2147418113);
      }
    }
    COperator::_FreeMbnInterfaceCaps(v22, &v37);
  }
  else
  {
    v21 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_34;
    }
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x3Cu,
      &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
      SubscriberInfo);
  }
  v21 = WPP_GLOBAL_Control;
LABEL_34:
  if ( v17 < 0 )
  {
    v12 = v31;
  }
  else
  {
    v23 = v31;
    v31 = 0LL;
    *a4 = v23;
    v24 = (unsigned __int16 *)v18;
    v18 = 0LL;
    v34 = 0LL;
    *a5 = v24;
    v25 = (unsigned __int16 *)v20;
    v20 = 0LL;
    pbstr = 0LL;
    *a6 = v25;
    v26 = (unsigned __int16 *)bstrString;
    bstrString = 0LL;
    *a7 = v26;
    v27 = (unsigned __int16 *)v13;
    v13 = 0LL;
    v33 = 0LL;
    *a8 = v27;
    v28 = (unsigned __int16 *)v14;
    v14 = 0LL;
    v36[0] = 0LL;
    *a9 = v28;
    *(_DWORD *)a3 = v38;
    v21 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v21 != &WPP_GLOBAL_Control && *(_BYTE *)(v21 + 25) >= 5u && (*(_DWORD *)(v21 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v21 + 16), 0x3Eu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  SysFreeString(v14);
  SysFreeString(v13);
  SysFreeString(bstrString);
  SysFreeString(v20);
  SysFreeString(v19);
  SysFreeString(v18);
  SysFreeString((BSTR)v12);
  return (unsigned int)v17;
}
