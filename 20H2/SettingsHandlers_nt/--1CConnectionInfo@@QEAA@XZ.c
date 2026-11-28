/*
 * XREFs of ??1CConnectionInfo@@QEAA@XZ @ 0x1801FA104
 * Callers:
 *     ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x1801FAE50 (--_G-$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CConnectionInfo::~CConnectionInfo(CConnectionInfo *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CConnectionInfo::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xFu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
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
