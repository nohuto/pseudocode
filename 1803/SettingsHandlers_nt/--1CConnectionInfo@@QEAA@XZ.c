/*
 * XREFs of ??1CConnectionInfo@@QEAA@XZ @ 0x180236048
 * Callers:
 *     ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x180236000 (--1-$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CConnectionInfo_::CreateInstance_::_1_::dtor$1 @ 0x1802362F8 (_ATL--CComObject_CConnectionInfo_--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CConnectionInfo::~CConnectionInfo(CConnectionInfo *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CConnectionInfo::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xFu, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  }
  SysFreeString(*((BSTR *)this + 14));
  SysFreeString(*((BSTR *)this + 13));
  SysFreeString(*((BSTR *)this + 11));
  SysFreeString(*((BSTR *)this + 10));
  SysFreeString(*((BSTR *)this + 9));
  SysFreeString(*((BSTR *)this + 8));
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
