/*
 * XREFs of ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233068
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x180234070 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800C8F10 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800F0CB8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x180211638 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180211814 (WPP_SF_Sd.c)
 *     ??1OPERATOR_CONNECTION_INFO@@QEAA@XZ @ 0x180230860 (--1OPERATOR_CONNECTION_INFO@@QEAA@XZ.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x180230980 (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ??A?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCComBSTR@1@H@Z @ 0x1802309EC (--A-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCCom.c)
 *     ?InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z @ 0x180231458 (-InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x180231A00 (-ToUpper@CComBSTR@ATL@@QEAAJXZ.c)
 *     ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x180231AC8 (-_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=36
__int64 __fastcall COperator::_LoadAndGetContent(COperator *this)
{
  COperator *v1; // r13
  int inited; // r15d
  struct IXMLDOMDocument2 *v3; // rsi
  int v4; // eax
  int v5; // eax
  OLECHAR *v6; // r14
  __int64 v7; // rcx
  OLECHAR *v8; // rdi
  int v9; // r13d
  OLECHAR *v10; // rbx
  __int64 v11; // rcx
  USHORT v12; // dx
  const unsigned __int16 **v13; // rax
  OLECHAR *v14; // rcx
  UINT v15; // eax
  int v16; // eax
  int v17; // eax
  COperator *v18; // rcx
  int AttributeByName; // eax
  COperator *v20; // rcx
  int v21; // eax
  COperator *v22; // rcx
  int v23; // eax
  OLECHAR *v24; // rbx
  HRESULT v25; // eax
  int v26; // eax
  int v27; // eax
  int i; // ebx
  COperator *v29; // rcx
  int v30; // eax
  COperator *v31; // rcx
  int v32; // eax
  COperator *v33; // rcx
  int v34; // eax
  COperator *v35; // rcx
  int v36; // eax
  COperator *v37; // rcx
  int v38; // eax
  COperator *v39; // rcx
  int v40; // eax
  COperator *v41; // rcx
  char v42; // al
  COperator *v43; // rcx
  char v44; // al
  COperator *v45; // rcx
  int v46; // eax
  int v47; // ebx
  COperator *v48; // rcx
  int v49; // eax
  COperator *v50; // rcx
  int v51; // eax
  int v52; // eax
  BSTR v54; // [rsp+30h] [rbp-79h] BYREF
  BSTR v55; // [rsp+38h] [rbp-71h] BYREF
  struct IUnknown *v56; // [rsp+40h] [rbp-69h] BYREF
  BSTR pbstrResult; // [rsp+48h] [rbp-61h] BYREF
  struct IXMLDOMNamedNodeMap *v58; // [rsp+50h] [rbp-59h] BYREF
  struct IXMLDOMDocument2 *v59; // [rsp+58h] [rbp-51h] BYREF
  __int64 v60; // [rsp+60h] [rbp-49h] BYREF
  BSTR v61; // [rsp+68h] [rbp-41h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp-39h] BYREF
  BSTR pbstr; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int16 *v64; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int16 *v65; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int16 *v66; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int16 *v67; // [rsp+98h] [rbp-11h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-9h]
  unsigned __int16 *v69; // [rsp+A8h] [rbp-1h] BYREF
  unsigned __int16 *v70[10]; // [rsp+B0h] [rbp+7h] BYREF
  LPCOLESTR lpsz; // [rsp+118h] [rbp+6Fh] BYREF
  BSTR bstrLeft; // [rsp+120h] [rbp+77h] BYREF
  BSTR bstrRight; // [rsp+128h] [rbp+7Fh] BYREF

  v70[1] = (unsigned __int16 *)-2LL;
  v1 = this;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Cu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  v59 = 0LL;
  inited = InitDOMandLoadFile(&v59);
  v3 = v59;
  if ( inited < 0 )
    goto LABEL_208;
  v56 = 0LL;
  v60 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, __int64 *))v59->lpVtbl->get_documentElement)(v59, &v60);
  inited = v4;
  if ( v4 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Du, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v4);
    }
    goto LABEL_204;
  }
  LOBYTE(lpsz) = 0;
  pbstr = 0LL;
  v5 = ATL::CComBSTR::Append((ATL::CComBSTR *)&pbstr, L"//OperatorList/Operator/HardwareIdList/HardwareId[@id=\"");
  inited = v5;
  v6 = pbstr;
  if ( v5 < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Eu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v5);
        goto LABEL_62;
      }
LABEL_63:
      if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && *(_BYTE *)(v7 + 25) >= 4u && (*(_DWORD *)(v7 + 28) & 0x20000) != 0 )
        WPP_SF_(*(_QWORD *)(v7 + 16), 0x65u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
    }
    goto LABEL_203;
  }
  bstrRight = 0LL;
  inited = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrRight, L"\"]/../..");
  v8 = bstrRight;
  if ( inited < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Fu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, inited);
    }
    goto LABEL_61;
  }
  v9 = 0;
  if ( *((int *)this + 30) <= 0 )
    goto LABEL_60;
  while ( 1 )
  {
    v10 = 0LL;
    bstrLeft = 0LL;
    if ( v56 )
      ATL::AtlComPtrAssign(&v56, 0LL);
    if ( SysStringLen(v6) )
    {
      pbstrResult = 0LL;
      inited = VarBstrCat(0LL, v6, &pbstrResult);
      if ( inited < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
          || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        {
          goto LABEL_52;
        }
        v12 = 96;
        goto LABEL_31;
      }
      SysFreeString(0LL);
      bstrLeft = pbstrResult;
    }
    v13 = (const unsigned __int16 **)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::operator[](
                                       (__int64)this + 112,
                                       v9);
    inited = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrLeft, *v13);
    if ( inited < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x61u,
          &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
          inited);
      }
      v14 = bstrLeft;
      goto LABEL_53;
    }
    v15 = SysStringLen(v8);
    v10 = bstrLeft;
    if ( !v15 )
      goto LABEL_45;
    v54 = 0LL;
    inited = VarBstrCat(bstrLeft, v8, &v54);
    if ( inited >= 0 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_52;
    }
    v12 = 98;
LABEL_31:
    WPP_SF_D(*(_QWORD *)(v11 + 16), v12, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, inited);
LABEL_52:
    v14 = v10;
LABEL_53:
    SysFreeString(v14);
    if ( ++v9 >= *((_DWORD *)this + 30) )
      goto LABEL_60;
  }
  SysFreeString(v10);
  v10 = v54;
  bstrLeft = v54;
LABEL_45:
  v16 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, struct IUnknown **))(*(_QWORD *)v60 + 296LL))(v60, v10, &v56);
  inited = v16;
  if ( v16 )
  {
    if ( v16 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x64u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v16);
    }
    inited = 0;
    goto LABEL_52;
  }
  LOBYTE(lpsz) = 1;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x63u,
      &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
      (const HSTRING__ *)v10);
  }
  SysFreeString(v10);
LABEL_60:
  v1 = this;
LABEL_61:
  SysFreeString(v8);
  if ( !(_BYTE)lpsz )
  {
LABEL_62:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_63;
  }
  v58 = 0LL;
  v17 = ((__int64 (__fastcall *)(struct IUnknown *, struct IXMLDOMNamedNodeMap **))v56->__vftable[5].Release)(v56, &v58);
  if ( v17 || !v58 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x66u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v17);
    }
  }
  else
  {
    AttributeByName = COperator::_GetAttributeByName(v18, v58, (const HSTRING__ *)L"name", (BSTR *)v1 + 8);
    if ( AttributeByName < 0 )
    {
      v20 = (COperator *)WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x67u,
          &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
          AttributeByName);
      }
    }
    v21 = COperator::_GetAttributeByName(v20, v58, (const HSTRING__ *)L"AccountExperienceURL", (BSTR *)v1 + 9);
    if ( v21 < 0 )
    {
      v22 = (COperator *)WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x68u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v21);
      }
    }
    lpsz = 0LL;
    v23 = COperator::_GetAttributeByName(v22, v58, (const HSTRING__ *)L"OperatorGUID", (BSTR *)&lpsz);
    v24 = (OLECHAR *)lpsz;
    if ( v23 )
    {
      if ( v23 != 1
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Au, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v23);
      }
    }
    else
    {
      v25 = IIDFromString(lpsz, (LPIID)v1 + 6);
      if ( v25 < 0
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x69u,
          &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
          (const HSTRING__ *)v24,
          v25);
      }
    }
    SysFreeString(v24);
  }
  pbstrResult = 0LL;
  v26 = ATL::CComBSTR::Append((ATL::CComBSTR *)&pbstrResult, L"./ConnectionInfoList/ConnectionInfo");
  if ( v26 >= 0 )
  {
    v55 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, BSTR, BSTR *))v56->__vftable[12].QueryInterface)(
           v56,
           pbstrResult,
           &v55) >= 0
      && v55 )
    {
      v27 = (*(__int64 (__fastcall **)(BSTR, LPCOLESTR *))(*(_QWORD *)v55 + 64LL))(v55, &lpsz);
      if ( v27 >= 0 )
      {
        for ( i = 0; i < (int)lpsz; ++i )
        {
          bstrRight = 0LL;
          v54 = 0LL;
          (*(void (__fastcall **)(BSTR, _QWORD, BSTR *))(*(_QWORD *)v55 + 56LL))(v55, (unsigned int)i, &v54);
          if ( (*(int (__fastcall **)(BSTR, BSTR *))(*(_QWORD *)v54 + 136LL))(v54, &bstrRight) >= 0 )
          {
            v64 = 0LL;
            v65 = 0LL;
            v66 = 0LL;
            v67 = 0LL;
            v68 = 0LL;
            v69 = 0LL;
            v70[0] = 0LL;
            v30 = COperator::_GetAttributeByName(
                    v29,
                    (struct IXMLDOMNamedNodeMap *)bstrRight,
                    (const HSTRING__ *)L"AccessString",
                    (BSTR *)&v64);
            if ( v30 < 0 )
            {
              v31 = (COperator *)WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x6Du,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v30);
              }
            }
            v32 = COperator::_GetAttributeByName(
                    v31,
                    (struct IXMLDOMNamedNodeMap *)bstrRight,
                    (const HSTRING__ *)L"Username",
                    (BSTR *)&v65);
            if ( v32 < 0 )
            {
              v33 = (COperator *)WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x6Eu,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v32);
              }
            }
            v34 = COperator::_GetAttributeByName(
                    v33,
                    (struct IXMLDOMNamedNodeMap *)bstrRight,
                    (const HSTRING__ *)L"Password",
                    (BSTR *)&v66);
            if ( v34 < 0 )
            {
              v35 = (COperator *)WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x6Fu,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v34);
              }
            }
            v36 = COperator::_GetAttributeByName(
                    v35,
                    (struct IXMLDOMNamedNodeMap *)bstrRight,
                    &stru_18036FD78,
                    (BSTR *)&v67);
            if ( v36 < 0 )
            {
              v37 = (COperator *)WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x70u,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v36);
              }
            }
            v38 = COperator::_GetAttributeByName(
                    v37,
                    (struct IXMLDOMNamedNodeMap *)bstrRight,
                    (const HSTRING__ *)L"Compression",
                    (BSTR *)&v69);
            if ( v38 < 0 )
            {
              v39 = (COperator *)WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x71u,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v38);
              }
            }
            v40 = COperator::_GetAttributeByName(
                    v39,
                    (struct IXMLDOMNamedNodeMap *)bstrRight,
                    (const HSTRING__ *)L"AuthProtocol",
                    (BSTR *)v70);
            if ( v40 < 0 )
            {
              v41 = (COperator *)WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x72u,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v40);
              }
            }
            bstrLeft = 0LL;
            if ( (int)COperator::_GetAttributeByName(
                        v41,
                        (struct IXMLDOMNamedNodeMap *)bstrRight,
                        (const HSTRING__ *)L"Internet",
                        &bstrLeft) >= 0 )
            {
              if ( (int)ATL::CComBSTR::ToUpper(&bstrLeft) < 0
                || (v42 = ATL::CComBSTR::operator==(&bstrLeft, (const OLECHAR *)L"TRUE"), BYTE1(v68) = 1, !v42) )
              {
                BYTE1(v68) = 0;
              }
            }
            SysFreeString(bstrLeft);
            bstrLeft = 0LL;
            if ( (int)COperator::_GetAttributeByName(
                        v43,
                        (struct IXMLDOMNamedNodeMap *)bstrRight,
                        (const HSTRING__ *)L"Purchase",
                        &bstrLeft) >= 0 )
            {
              if ( (int)ATL::CComBSTR::ToUpper(&bstrLeft) < 0
                || (v44 = ATL::CComBSTR::operator==(&bstrLeft, (const OLECHAR *)L"TRUE"), LOBYTE(v68) = 1, !v44) )
              {
                LOBYTE(v68) = 0;
              }
            }
            SysFreeString(bstrLeft);
            bstrLeft = 0LL;
            if ( (int)COperator::_GetAttributeByName(
                        v45,
                        (struct IXMLDOMNamedNodeMap *)bstrRight,
                        (const HSTRING__ *)L"AutoConnectOrder",
                        &bstrLeft) < 0 )
              HIDWORD(v68) = 0;
            else
              HIDWORD(v68) = _wtoi((const wchar_t *)bstrLeft);
            SysFreeString(bstrLeft);
            bstrLeft = 0LL;
            v46 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)v1 + 10) + 40LL))(
                    *((_QWORD *)v1 + 10),
                    &v64);
            if ( v46 < 0
              && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
              && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
            {
              WPP_SF_D(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x73u,
                &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                v46);
            }
            SysFreeString(0LL);
            OPERATOR_CONNECTION_INFO::~OPERATOR_CONNECTION_INFO((BSTR *)&v64);
          }
          if ( v54 )
            (*(void (__fastcall **)(BSTR))(*(_QWORD *)v54 + 16LL))(v54);
          if ( bstrRight )
            (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrRight + 16LL))(bstrRight);
        }
      }
      else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
             && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Cu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v27);
      }
    }
    if ( v55 )
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)v55 + 16LL))(v55);
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
         && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Bu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v26);
  }
  v55 = 0LL;
  inited = ATL::CComBSTR::Append((ATL::CComBSTR *)&v55, L"./TrustedCertificateList/TrustedCertificate");
  if ( inited >= 0 )
  {
    bstrRight = 0LL;
    inited = ((__int64 (__fastcall *)(struct IUnknown *, BSTR, BSTR *))v56->__vftable[12].QueryInterface)(
               v56,
               v55,
               &bstrRight);
    if ( inited >= 0 && bstrRight )
    {
      inited = (*(__int64 (__fastcall **)(BSTR, LPCOLESTR *))(*(_QWORD *)bstrRight + 64LL))(bstrRight, &lpsz);
      if ( inited >= 0 )
      {
        v47 = 0;
        if ( (int)lpsz > 0 )
        {
          do
          {
            v54 = 0LL;
            (*(void (__fastcall **)(BSTR, _QWORD, BSTR *))(*(_QWORD *)bstrRight + 56LL))(
              bstrRight,
              (unsigned int)v47,
              &v54);
            bstrLeft = 0LL;
            inited = (*(__int64 (__fastcall **)(BSTR, BSTR *))(*(_QWORD *)v54 + 136LL))(v54, &bstrLeft);
            if ( inited >= 0 )
            {
              v61 = 0LL;
              bstrString = 0LL;
              v49 = COperator::_GetAttributeByName(
                      v48,
                      (struct IXMLDOMNamedNodeMap *)bstrLeft,
                      (const HSTRING__ *)L"SubjectName",
                      &bstrString);
              if ( v49 < 0 )
              {
                v50 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x76u,
                    &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                    v49);
                }
              }
              v51 = COperator::_GetAttributeByName(
                      v50,
                      (struct IXMLDOMNamedNodeMap *)bstrLeft,
                      (const HSTRING__ *)L"IssuerName",
                      &v61);
              if ( v51 < 0
                && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x77u,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v51);
              }
              v52 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)v1 + 11) + 40LL))(
                      *((_QWORD *)v1 + 11),
                      &v61);
              inited = v52;
              if ( v52 < 0
                && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x78u,
                  &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                  v52);
              }
              SysFreeString(bstrString);
              SysFreeString(v61);
            }
            if ( bstrLeft )
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrLeft + 16LL))(bstrLeft);
            if ( v54 )
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)v54 + 16LL))(v54);
            ++v47;
          }
          while ( v47 < (int)lpsz );
          v3 = v59;
        }
      }
      else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
             && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x75u,
          &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
          inited);
      }
    }
    if ( bstrRight )
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrRight + 16LL))(bstrRight);
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
         && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x74u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, inited);
  }
  SysFreeString(v55);
  SysFreeString(pbstrResult);
  if ( v58 )
    ((void (__fastcall *)(struct IXMLDOMNamedNodeMap *))v58->Release)(v58);
LABEL_203:
  SysFreeString(v6);
LABEL_204:
  if ( v60 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
  if ( v56 )
    ((void (__fastcall *)(struct IUnknown *))v56->Release)(v56);
LABEL_208:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x79u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  if ( v3 )
    ((void (__fastcall *)(struct IXMLDOMDocument2 *))v3->lpVtbl->Release)(v3);
  return (unsigned int)inited;
}
