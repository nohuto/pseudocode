/*
 * XREFs of ??0COperator@@QEAA@XZ @ 0x18020206C
 * Callers:
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x180202614 (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=6
COperator *__fastcall COperator::COperator(COperator *this)
{
  *((_DWORD *)this + 2) = 0;
  memset_0((char *)this + 16, 0, 0x28uLL);
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)this = &COperator::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x14u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  *((GUID *)this + 6) = GUID_NULL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  return this;
}
