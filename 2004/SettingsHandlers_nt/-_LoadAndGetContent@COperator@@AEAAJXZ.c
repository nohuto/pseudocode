/*
 * XREFs of ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1801F5720
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1801F492C (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180071E60 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x1801D0A54 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801D0C4C (WPP_SF_Sd.c)
 *     ?InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z @ 0x1801F337C (-InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x1801F5540 (-_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJAEBV12@@Z @ 0x1801F6B7C (-Append@CComBSTR@ATL@@QEAAJAEBV12@@Z.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1801F6BFC (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=37
__int64 __fastcall COperator::_LoadAndGetContent(COperator *this)
{
  COperator *v1; // r15
  int v2; // r12d
  int inited; // esi
  struct IXMLDOMDocument2 *v4; // rdi
  int v5; // eax
  char v6; // r13
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r15
  COperator *v10; // rbx
  __int64 v11; // rcx
  USHORT v12; // dx
  OLECHAR *v13; // rcx
  WCHAR *v14; // rbx
  int v15; // eax
  int v16; // eax
  COperator *v17; // rcx
  int AttributeByName; // eax
  COperator *v19; // rcx
  int v20; // eax
  COperator *v21; // rcx
  int v22; // eax
  WCHAR *v23; // rbx
  HRESULT v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // esi
  COperator *v28; // rcx
  int v29; // eax
  COperator *v30; // rcx
  int v31; // eax
  COperator *v32; // rcx
  int v33; // eax
  COperator *v34; // rcx
  int v35; // eax
  COperator *v36; // rcx
  int v37; // eax
  COperator *v38; // rcx
  int v39; // eax
  COperator *v40; // rcx
  int v41; // eax
  OLECHAR *v42; // rbx
  UINT v43; // eax
  COperator *v44; // rcx
  int v45; // eax
  OLECHAR *v46; // rbx
  UINT v47; // eax
  COperator *v48; // rcx
  int v49; // eax
  int v50; // ebx
  COperator *v51; // rcx
  int v52; // eax
  COperator *v53; // rcx
  int v54; // eax
  int v55; // eax
  BSTR v57; // [rsp+30h] [rbp-79h] BYREF
  __int64 v58; // [rsp+38h] [rbp-71h] BYREF
  __int64 v59; // [rsp+40h] [rbp-69h] BYREF
  struct IXMLDOMNamedNodeMap *v60; // [rsp+48h] [rbp-61h] BYREF
  struct IXMLDOMDocument2 *v61; // [rsp+50h] [rbp-59h] BYREF
  BSTR v62; // [rsp+58h] [rbp-51h] BYREF
  BSTR v63; // [rsp+60h] [rbp-49h] BYREF
  __int64 v64; // [rsp+68h] [rbp-41h] BYREF
  BSTR v65; // [rsp+70h] [rbp-39h] BYREF
  BSTR v66; // [rsp+78h] [rbp-31h] BYREF
  BSTR v67; // [rsp+80h] [rbp-29h] BYREF
  BSTR v68; // [rsp+88h] [rbp-21h] BYREF
  BSTR v69; // [rsp+90h] [rbp-19h] BYREF
  BSTR v70; // [rsp+98h] [rbp-11h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-9h]
  BSTR v72; // [rsp+A8h] [rbp-1h] BYREF
  BSTR v73[10]; // [rsp+B0h] [rbp+7h] BYREF
  BSTR bstrString; // [rsp+118h] [rbp+6Fh] BYREF
  BSTR pbstr; // [rsp+120h] [rbp+77h] BYREF
  struct IXMLDOMNamedNodeMap *v77; // [rsp+128h] [rbp+7Fh] BYREF

  v73[1] = (BSTR)-2LL;
  v1 = this;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Cu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  }
  v2 = 0;
  v61 = 0LL;
  inited = InitDOMandLoadFile(&v61);
  v4 = v61;
  if ( inited < 0 )
    goto LABEL_208;
  v58 = 0LL;
  v64 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, __int64 *))v61->lpVtbl->get_documentElement)(v61, &v64);
  inited = v5;
  if ( v5 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Du, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v5);
    }
    goto LABEL_204;
  }
  v6 = 0;
  v63 = 0LL;
  v7 = ATL::CComBSTR::Append(&v63, L"//OperatorList/Operator/HardwareIdList/HardwareId[@id=\"");
  inited = v7;
  if ( v7 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Eu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v7);
        goto LABEL_56;
      }
LABEL_57:
      if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && *(_BYTE *)(v8 + 25) >= 4u && (*(_DWORD *)(v8 + 28) & 0x20000) != 0 )
        WPP_SF_(*(_QWORD *)(v8 + 16), 0x65u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
    }
    goto LABEL_203;
  }
  pbstr = 0LL;
  inited = ATL::CComBSTR::Append(&pbstr, L"\"]/../..");
  if ( inited < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Fu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, inited);
    }
    goto LABEL_55;
  }
  if ( *((int *)v1 + 30) <= 0 )
    goto LABEL_55;
  v9 = 0LL;
  v10 = this;
  while ( 1 )
  {
    bstrString = 0LL;
    if ( v58 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
      v58 = 0LL;
    }
    inited = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, (const struct ATL::CComBSTR *)&v63);
    if ( inited < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x60u,
          &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
          inited);
      }
      SysFreeString(bstrString);
      goto LABEL_53;
    }
    if ( v9 < 0 || v2 >= *((_DWORD *)this + 30) )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
      JUMPOUT(0x1801F6601LL);
    }
    inited = ATL::CComBSTR::Append(&bstrString, *(const unsigned __int16 **)(v9 + *((_QWORD *)this + 14)));
    if ( inited >= 0 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_39;
    }
    v12 = 97;
LABEL_38:
    WPP_SF_D(*(_QWORD *)(v11 + 16), v12, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, inited);
LABEL_39:
    v13 = bstrString;
LABEL_52:
    SysFreeString(v13);
    v10 = this;
LABEL_53:
    ++v2;
    v9 += 8LL;
    if ( v2 >= *((_DWORD *)v10 + 30) )
      goto LABEL_54;
  }
  inited = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, (const struct ATL::CComBSTR *)&pbstr);
  if ( inited < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_39;
    }
    v12 = 98;
    goto LABEL_38;
  }
  v14 = bstrString;
  v15 = (*(__int64 (__fastcall **)(__int64, BSTR, __int64 *))(*(_QWORD *)v64 + 296LL))(v64, bstrString, &v58);
  inited = v15;
  if ( v15 )
  {
    if ( v15 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x64u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v15);
    }
    inited = 0;
    v13 = v14;
    goto LABEL_52;
  }
  v6 = 1;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x63u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v14);
  }
  SysFreeString(v14);
LABEL_54:
  v1 = this;
LABEL_55:
  SysFreeString(pbstr);
  if ( !v6 )
  {
LABEL_56:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_57;
  }
  v60 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, struct IXMLDOMNamedNodeMap **))(*(_QWORD *)v58 + 136LL))(v58, &v60);
  if ( v16 || !v60 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x66u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v16);
    }
  }
  else
  {
    AttributeByName = COperator::_GetAttributeByName(v17, v60, (const WCHAR *)L"name", (BSTR *)v1 + 8);
    if ( AttributeByName < 0 )
    {
      v19 = (COperator *)WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x67u,
          &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
          AttributeByName);
      }
    }
    v20 = COperator::_GetAttributeByName(v19, v60, (const WCHAR *)L"AccountExperienceURL", (BSTR *)v1 + 9);
    if ( v20 < 0 )
    {
      v21 = (COperator *)WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x68u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v20);
      }
    }
    bstrString = 0LL;
    v22 = COperator::_GetAttributeByName(v21, v60, (const WCHAR *)L"OperatorGUID", &bstrString);
    v23 = bstrString;
    if ( v22 )
    {
      if ( v22 != 1
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Au, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v22);
      }
    }
    else
    {
      v24 = IIDFromString(bstrString, (LPIID)v1 + 6);
      if ( v24 < 0
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x69u,
          &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
          v23,
          v24);
      }
    }
    SysFreeString(v23);
  }
  v62 = 0LL;
  v25 = ATL::CComBSTR::Append(&v62, L"./ConnectionInfoList/ConnectionInfo");
  if ( v25 >= 0 )
  {
    v57 = 0LL;
    if ( (*(int (__fastcall **)(__int64, BSTR, BSTR *))(*(_QWORD *)v58 + 288LL))(v58, v62, &v57) >= 0 && v57 )
    {
      v26 = (*(__int64 (__fastcall **)(BSTR, BSTR *))(*(_QWORD *)v57 + 64LL))(v57, &bstrString);
      if ( v26 >= 0 )
      {
        v27 = 0;
        if ( (int)bstrString > 0 )
        {
          do
          {
            v77 = 0LL;
            v59 = 0LL;
            (*(void (__fastcall **)(BSTR, _QWORD, __int64 *))(*(_QWORD *)v57 + 56LL))(v57, (unsigned int)v27, &v59);
            if ( (*(int (__fastcall **)(__int64, struct IXMLDOMNamedNodeMap **))(*(_QWORD *)v59 + 136LL))(v59, &v77) >= 0 )
            {
              v67 = 0LL;
              v68 = 0LL;
              v69 = 0LL;
              v70 = 0LL;
              v71 = 0LL;
              v72 = 0LL;
              v73[0] = 0LL;
              v29 = COperator::_GetAttributeByName(v28, v77, L"AccessString", &v67);
              if ( v29 < 0 )
              {
                v30 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x6Du,
                    &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                    v29);
                }
              }
              v31 = COperator::_GetAttributeByName(v30, v77, (const WCHAR *)L"Username", &v68);
              if ( v31 < 0 )
              {
                v32 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x6Eu,
                    &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                    v31);
                }
              }
              v33 = COperator::_GetAttributeByName(v32, v77, L"Password", &v69);
              if ( v33 < 0 )
              {
                v34 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x6Fu,
                    &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                    v33);
                }
              }
              v35 = COperator::_GetAttributeByName(v34, v77, L"FriendlyName", &v70);
              if ( v35 < 0 )
              {
                v36 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x70u,
                    &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                    v35);
                }
              }
              v37 = COperator::_GetAttributeByName(v36, v77, L"Compression", &v72);
              if ( v37 < 0 )
              {
                v38 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x71u,
                    &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                    v37);
                }
              }
              v39 = COperator::_GetAttributeByName(v38, v77, L"AuthProtocol", v73);
              if ( v39 < 0 )
              {
                v40 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x72u,
                    &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                    v39);
                }
              }
              pbstr = 0LL;
              v41 = COperator::_GetAttributeByName(v40, v77, (const WCHAR *)L"Internet", &pbstr);
              v42 = pbstr;
              if ( v41 >= 0 )
              {
                if ( SysStringLen(pbstr) )
                {
                  v43 = SysStringLen(v42);
                  CharUpperBuffW(v42, v43);
                }
                BYTE1(v71) = (unsigned __int8)ATL::CComBSTR::operator==(&pbstr, L"TRUE") != 0;
              }
              SysFreeString(v42);
              pbstr = 0LL;
              v45 = COperator::_GetAttributeByName(v44, v77, (const WCHAR *)L"Purchase", &pbstr);
              v46 = pbstr;
              if ( v45 >= 0 )
              {
                if ( SysStringLen(pbstr) )
                {
                  v47 = SysStringLen(v46);
                  CharUpperBuffW(v46, v47);
                }
                LOBYTE(v71) = (unsigned __int8)ATL::CComBSTR::operator==(&pbstr, L"TRUE") != 0;
              }
              SysFreeString(v46);
              pbstr = 0LL;
              if ( (int)COperator::_GetAttributeByName(v48, v77, L"AutoConnectOrder", &pbstr) < 0 )
                HIDWORD(v71) = 0;
              else
                HIDWORD(v71) = _wtoi((const wchar_t *)pbstr);
              SysFreeString(pbstr);
              pbstr = 0LL;
              v49 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)v1 + 10) + 40LL))(
                      *((_QWORD *)v1 + 10),
                      &v67);
              if ( v49 < 0
                && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x73u,
                  &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                  v49);
              }
              SysFreeString(0LL);
              SysFreeString(v73[0]);
              SysFreeString(v72);
              SysFreeString(v70);
              SysFreeString(v69);
              SysFreeString(v68);
              SysFreeString(v67);
            }
            if ( v59 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
            if ( v77 )
              ((void (__fastcall *)(struct IXMLDOMNamedNodeMap *))v77->Release)(v77);
            ++v27;
          }
          while ( v27 < (int)bstrString );
          v4 = v61;
        }
      }
      else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
             && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Cu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v26);
      }
    }
    if ( v57 )
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)v57 + 16LL))(v57);
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
         && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Bu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v25);
  }
  v57 = 0LL;
  inited = ATL::CComBSTR::Append(&v57, L"./TrustedCertificateList/TrustedCertificate");
  if ( inited >= 0 )
  {
    v77 = 0LL;
    inited = (*(__int64 (__fastcall **)(__int64, BSTR, struct IXMLDOMNamedNodeMap **))(*(_QWORD *)v58 + 288LL))(
               v58,
               v57,
               &v77);
    if ( inited >= 0 && v77 )
    {
      inited = ((__int64 (__fastcall *)(struct IXMLDOMNamedNodeMap *, BSTR *))v77->setNamedItem)(v77, &bstrString);
      if ( inited >= 0 )
      {
        v50 = 0;
        if ( (int)bstrString > 0 )
        {
          do
          {
            v59 = 0LL;
            ((void (__fastcall *)(struct IXMLDOMNamedNodeMap *, _QWORD, __int64 *))v77->getNamedItem)(
              v77,
              (unsigned int)v50,
              &v59);
            pbstr = 0LL;
            inited = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v59 + 136LL))(v59, &pbstr);
            if ( inited >= 0 )
            {
              v65 = 0LL;
              v66 = 0LL;
              v52 = COperator::_GetAttributeByName(
                      v51,
                      (struct IXMLDOMNamedNodeMap *)pbstr,
                      (const WCHAR *)L"SubjectName",
                      &v66);
              if ( v52 < 0 )
              {
                v53 = (COperator *)WPP_GLOBAL_Control;
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                  && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x76u,
                    &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                    v52);
                }
              }
              v54 = COperator::_GetAttributeByName(
                      v53,
                      (struct IXMLDOMNamedNodeMap *)pbstr,
                      (const WCHAR *)L"IssuerName",
                      &v65);
              if ( v54 < 0
                && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x77u,
                  &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                  v54);
              }
              v55 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)v1 + 11) + 40LL))(
                      *((_QWORD *)v1 + 11),
                      &v65);
              inited = v55;
              if ( v55 < 0
                && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
                && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x78u,
                  &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
                  v55);
              }
              SysFreeString(v66);
              SysFreeString(v65);
            }
            if ( pbstr )
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)pbstr + 16LL))(pbstr);
            if ( v59 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
            ++v50;
          }
          while ( v50 < (int)bstrString );
          v4 = v61;
        }
      }
      else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
             && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x75u,
          &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
          inited);
      }
    }
    if ( v77 )
      ((void (__fastcall *)(struct IXMLDOMNamedNodeMap *))v77->Release)(v77);
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
         && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x74u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, inited);
  }
  SysFreeString(v57);
  SysFreeString(v62);
  if ( v60 )
    ((void (__fastcall *)(struct IXMLDOMNamedNodeMap *))v60->Release)(v60);
LABEL_203:
  SysFreeString(v63);
LABEL_204:
  if ( v64 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  if ( v58 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
LABEL_208:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x79u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  }
  if ( v4 )
    ((void (__fastcall *)(struct IXMLDOMDocument2 *))v4->lpVtbl->Release)(v4);
  return (unsigned int)inited;
}
