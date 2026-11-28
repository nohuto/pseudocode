/*
 * XREFs of ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x1801F6FB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1801F52EC (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 */

__int64 __fastcall CConnectionInfo::GetAuthProtocol(CConnectionInfo *this, enum MBN_AUTH_PROTOCOL *a2)
{
  unsigned int v4; // ebx
  BSTR *v5; // rsi
  __int64 v6; // rcx
  UINT v7; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  }
  v4 = 0;
  v5 = (BSTR *)((char *)this + 112);
  *a2 = MBN_AUTH_PROTOCOL_NONE;
  if ( *v5 )
  {
    if ( SysStringLen(*v5) )
    {
      v7 = SysStringLen(*v5);
      CharUpperBuffW(*v5, v7);
    }
    if ( ATL::CComBSTR::operator==(v5, (const OLECHAR *)L"NONE") )
    {
      *a2 = MBN_AUTH_PROTOCOL_NONE;
    }
    else if ( ATL::CComBSTR::operator==(v5, (const OLECHAR *)L"PAP") )
    {
      *a2 = MBN_AUTH_PROTOCOL_PAP;
    }
    else if ( ATL::CComBSTR::operator==(v5, (const OLECHAR *)L"CHAP") )
    {
      *a2 = MBN_AUTH_PROTOCOL_CHAP;
    }
    else if ( ATL::CComBSTR::operator==(v5, (const OLECHAR *)L"MSCHAPV2") )
    {
      *a2 = MBN_AUTH_PROTOCOL_MSCHAPV2;
    }
    else
    {
      v4 = -2147418113;
    }
    v6 = WPP_GLOBAL_Control;
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Du, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
      v6 = WPP_GLOBAL_Control;
    }
    v4 = -2147023728;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && *(_BYTE *)(v6 + 25) >= 5u && (*(_DWORD *)(v6 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x2Eu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  return v4;
}
