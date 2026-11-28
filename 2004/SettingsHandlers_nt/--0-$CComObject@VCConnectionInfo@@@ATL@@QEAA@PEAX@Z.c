/*
 * XREFs of ??0?$CComObject@VCConnectionInfo@@@ATL@@QEAA@PEAX@Z @ 0x1801F8E38
 * Callers:
 *     ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801F8D6C (-CreateInstance@-$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ATL::CComObject<CConnectionInfo>::CComObject<CConnectionInfo>(__int64 a1)
{
  __int64 v2; // rcx

  *(_DWORD *)(a1 + 8) = 0;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &CConnectionInfo::`vftable';
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_WORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xDu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  }
  *(_QWORD *)a1 = &ATL::CComObject<CConnectionInfo>::`vftable';
  _InterlockedIncrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  return a1;
}
