/*
 * XREFs of ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180231654
 * Callers:
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180231B20 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800E3CC8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x18023153C (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x180234820 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 *     ?CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x180234F68 (-CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 *     ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x180235918 (-CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperator::CreateInstance(const struct _GUID *a1, struct IOperator **a2)
{
  struct IUnknown *v4; // rbx
  int Instance; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  USHORT v8; // dx
  struct IConnectionInfoListInternal **v9; // rsi
  struct IOperator *v10; // rax
  struct IUnknown *v12; // [rsp+80h] [rbp+18h] BYREF
  struct IUnknown *v13; // [rsp+88h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  v4 = 0LL;
  v12 = 0LL;
  Instance = ATL::CComObject<COperator>::CreateInstance((COperator **)&v13);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 25;
    goto LABEL_10;
  }
  v9 = (struct IConnectionInfoListInternal **)v13;
  if ( v13 )
  {
    ATL::AtlComPtrAssign(&v12, v13);
    v4 = v12;
  }
  Instance = CConnectionInfoList_CreateInstance(v9 + 10);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 26;
    goto LABEL_10;
  }
  Instance = CTrustedCertificateList_CreateInstance(v9 + 11);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 27;
    goto LABEL_10;
  }
  Instance = COperator::_ParseApnDatabase((COperator *)v9, a1);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v10 = (struct IOperator *)v4;
    v4 = 0LL;
    v12 = 0LL;
    *a2 = v10;
    goto LABEL_29;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_34;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    v8 = 28;
LABEL_10:
    WPP_SF_D(*(_QWORD *)(v7 + 16), v8, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, Instance);
LABEL_29:
    v7 = WPP_GLOBAL_Control;
  }
LABEL_30:
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && *(_BYTE *)(v7 + 25) >= 5u && (*(_DWORD *)(v7 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v7 + 16), 0x1Du, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
LABEL_34:
  if ( v4 )
    ((void (__fastcall *)(struct IUnknown *))v4->Release)(v4);
  return v6;
}
