/*
 * XREFs of ?Generate@MbaeHardwareIdGeneratorBase@@UEAAJPEAG0PEAHPEAPEBVCComBSTR@ATL@@@Z @ 0x1801F8100
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1801F3308 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MbaeHardwareIdGeneratorBase::Generate(
        MbaeHardwareIdGeneratorBase *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int *a4,
        const struct ATL::CComBSTR **a5)
{
  int v9; // eax
  unsigned int v10; // ebx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_214f7b81fd9e37cf72c934c53bd56f8c_Traceguids);
  *a4 = 0;
  *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(MbaeHardwareIdGeneratorBase *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)this + 16LL))(
         this,
         a2,
         a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a4 = *((_DWORD *)this + 8);
    *a5 = (const struct ATL::CComBSTR *)*((_QWORD *)this + 3);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, &WPP_214f7b81fd9e37cf72c934c53bd56f8c_Traceguids, v9);
  return v10;
}
