/*
 * XREFs of ?CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x18020770C
 * Callers:
 *     ?CConnectionInfo_CreateInstance@@YAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x18020754C (-CConnectionInfo_CreateInstance@@YAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18010CC68 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802075E8 (-CreateInstance@-$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?_Initialize@CConnectionInfo@@AEAAXPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x18020832C (-_Initialize@CConnectionInfo@@AEAAXPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConnectionInfo::CreateInstance(
        const struct OPERATOR_CONNECTION_INFO *a1,
        struct IConnectionInfo **a2)
{
  struct IConnectionInfo *v4; // rdi
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  const struct OPERATOR_CONNECTION_INFO *v8; // rdx
  struct IUnknown *v9; // rsi
  struct IUnknown *v11; // [rsp+60h] [rbp+18h] BYREF
  struct IUnknown *v12; // [rsp+68h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  }
  v4 = 0LL;
  v11 = 0LL;
  Instance = ATL::CComObject<CConnectionInfo>::CreateInstance((CConnectionInfo **)&v12);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v8 = a1;
    v9 = v12;
    CConnectionInfo::_Initialize((CConnectionInfo *)v12, v8);
    if ( v9 )
    {
      ATL::AtlComPtrAssign(&v11, v9);
      v4 = (struct IConnectionInfo *)v11;
    }
    v11 = 0LL;
    *a2 = v4;
    goto LABEL_13;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v6;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11u, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids, Instance);
LABEL_13:
    v7 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && *(_BYTE *)(v7 + 25) >= 5u && (*(_DWORD *)(v7 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v7 + 16), 0x12u, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  return v6;
}
