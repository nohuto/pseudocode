/*
 * XREFs of ?_Initialize@CConnectionInfo@@AEAAXPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x1801F7140
 * Callers:
 *     ?AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x1801F58E0 (-AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     ?Append@CComBSTR@ATL@@QEAAJAEBV12@@Z @ 0x1801F526C (-Append@CComBSTR@ATL@@QEAAJAEBV12@@Z.c)
 */

void __fastcall CConnectionInfo::_Initialize(BSTR *this, BSTR *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Fu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  }
  v4 = ATL::CComBSTR::Append(this + 8, a2);
  if ( v4 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x30u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids, v4);
  }
  v5 = ATL::CComBSTR::Append(this + 9, a2 + 1);
  if ( v5 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x31u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids, v5);
  }
  v6 = ATL::CComBSTR::Append(this + 10, a2 + 2);
  if ( v6 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x32u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids, v6);
  }
  v7 = ATL::CComBSTR::Append(this + 11, a2 + 3);
  if ( v7 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x33u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids, v7);
  }
  v8 = ATL::CComBSTR::Append(this + 13, a2 + 5);
  if ( v8 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x34u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids, v8);
  }
  v9 = ATL::CComBSTR::Append(this + 14, a2 + 6);
  if ( v9 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x35u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids, v9);
  }
  *((_BYTE *)this + 97) = *((_BYTE *)a2 + 33);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 32);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 9);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x36u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  }
}
