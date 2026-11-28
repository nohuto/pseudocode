/*
 * XREFs of ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x180236580
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1802313AC (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x180232348 (-ToUpper@CComBSTR@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectionInfo::GetAuthProtocol(CConnectionInfo *this, enum MBN_AUTH_PROTOCOL *a2)
{
  BSTR *v4; // rdi
  __int64 v5; // rcx
  int v6; // esi

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  }
  *a2 = MBN_AUTH_PROTOCOL_NONE;
  v4 = (BSTR *)((char *)this + 112);
  if ( *v4 )
  {
    v6 = ATL::CComBSTR::ToUpper(v4);
    if ( v6 >= 0 )
    {
      if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"NONE") )
      {
        *a2 = MBN_AUTH_PROTOCOL_NONE;
      }
      else if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"PAP") )
      {
        *a2 = MBN_AUTH_PROTOCOL_PAP;
      }
      else if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"CHAP") )
      {
        *a2 = MBN_AUTH_PROTOCOL_CHAP;
      }
      else if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"MSCHAPV2") )
      {
        *a2 = MBN_AUTH_PROTOCOL_MSCHAPV2;
      }
      else
      {
        v6 = -2147418113;
      }
    }
    v5 = WPP_GLOBAL_Control;
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Du, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    v6 = -2147023728;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && *(_BYTE *)(v5 + 25) >= 5u && (*(_DWORD *)(v5 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0x2Eu, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  return (unsigned int)v6;
}
