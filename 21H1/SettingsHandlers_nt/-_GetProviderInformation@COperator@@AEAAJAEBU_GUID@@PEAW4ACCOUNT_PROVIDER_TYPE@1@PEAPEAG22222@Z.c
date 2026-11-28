/*
 * XREFs of ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1801F2B78
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1801F301C (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     ?_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z @ 0x1801F25F0 (-_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1801F52EC (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1801F537C (--4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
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
  OLECHAR *v13; // rbx
  OLECHAR *v14; // rdi
  int v15; // r15d
  int SubscriberInfo; // eax
  int v17; // esi
  __int64 v18; // rcx
  BSTR v19; // rax
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rax
  BSTR v27; // [rsp+48h] [rbp-79h] BYREF
  BSTR v28; // [rsp+50h] [rbp-71h] BYREF
  OLECHAR *v29; // [rsp+58h] [rbp-69h] BYREF
  BSTR v30; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v31[2]; // [rsp+68h] [rbp-59h] BYREF
  MBN_INTERFACE_CAPS v32; // [rsp+78h] [rbp-49h] BYREF
  BSTR pbstr; // [rsp+118h] [rbp+57h] BYREF
  BSTR v34; // [rsp+120h] [rbp+5Fh] BYREF

  v31[1] = -2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Bu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  }
  v34 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  pbstr = 0LL;
  v28 = 0LL;
  v13 = 0LL;
  v29 = 0LL;
  v14 = 0LL;
  v31[0] = 0LL;
  v15 = 0;
  memset_0(&v32, 0, sizeof(v32));
  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  *a8 = 0LL;
  *a9 = 0LL;
  SubscriberInfo = COperator::_GetSubscriberInfo(
                     this,
                     a2,
                     (unsigned __int16 **)&v34,
                     (unsigned __int16 **)&v27,
                     (unsigned __int16 **)&v30,
                     (unsigned __int16 **)&pbstr,
                     &v32);
  v17 = SubscriberInfo;
  if ( SubscriberInfo >= 0 )
  {
    if ( v32.cellularClass == MBN_CELLULAR_CLASS_GSM )
    {
      v15 = 1;
      if ( pbstr && SysStringLen(pbstr) && pbstr )
        ATL::CComBSTR::operator=(&v28, &pbstr);
      if ( v30 && SysStringLen(v30) && v30 )
      {
        ATL::CComBSTR::operator=(&v29, &v30);
        v13 = v29;
      }
      if ( v27 && SysStringLen(v27) && v27 )
      {
        ATL::CComBSTR::operator=(v31, &v27);
        v14 = (OLECHAR *)v31[0];
      }
    }
    else if ( v32.cellularClass == MBN_CELLULAR_CLASS_CDMA )
    {
      v15 = 2;
      if ( (unsigned __int8)ATL::CComBSTR::operator==(&v34, L"0") )
      {
        if ( pbstr && SysStringLen(pbstr) )
        {
          v19 = pbstr;
          if ( v34 != pbstr )
          {
            ATL::CComBSTR::operator=(&v34, &pbstr);
            v19 = pbstr;
          }
          if ( v19 )
            ATL::CComBSTR::operator=(&v28, &pbstr);
        }
      }
      else
      {
        if ( v34 )
          ATL::CComBSTR::operator=(&v28, &v34);
        if ( pbstr && SysStringLen(pbstr) && pbstr )
        {
          ATL::CComBSTR::operator=(&v29, &pbstr);
          v13 = v29;
        }
      }
    }
    else
    {
      v17 = -2147418113;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x3Du,
          &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
          -2147418113);
      }
    }
    SysFreeString(v32.deviceID);
    SysFreeString(v32.manufacturer);
    SysFreeString(v32.model);
    SysFreeString(v32.firmwareInfo);
    SysFreeString(v32.customDataClass);
    SysFreeString(v32.customBandClass);
    goto LABEL_42;
  }
  v18 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x3Cu,
      &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
      SubscriberInfo);
LABEL_42:
    v18 = WPP_GLOBAL_Control;
  }
  if ( v17 >= 0 )
  {
    v20 = (unsigned __int16 *)v34;
    v34 = 0LL;
    *a4 = v20;
    v21 = (unsigned __int16 *)v27;
    v27 = 0LL;
    *a5 = v21;
    v22 = (unsigned __int16 *)pbstr;
    pbstr = 0LL;
    *a6 = v22;
    v23 = (unsigned __int16 *)v28;
    v28 = 0LL;
    *a7 = v23;
    v24 = (unsigned __int16 *)v13;
    v13 = 0LL;
    v29 = 0LL;
    *a8 = v24;
    v25 = (unsigned __int16 *)v14;
    v14 = 0LL;
    v31[0] = 0LL;
    *a9 = v25;
    *(_DWORD *)a3 = v15;
    v18 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v18 != &WPP_GLOBAL_Control && *(_BYTE *)(v18 + 25) >= 5u && (*(_DWORD *)(v18 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v18 + 16), 0x3Eu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  SysFreeString(v14);
  SysFreeString(v13);
  SysFreeString(v28);
  SysFreeString(pbstr);
  SysFreeString(v30);
  SysFreeString(v27);
  SysFreeString(v34);
  return (unsigned int)v17;
}
