/*
 * XREFs of ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x1801F8760
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1801F6BFC (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 */

__int64 __fastcall CConnectionInfo::GetCompression(BSTR *this, enum MBN_COMPRESSION *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  UINT v6; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  }
  v4 = 0;
  *a2 = MBN_COMPRESSION_NONE;
  if ( this[13] )
  {
    if ( SysStringLen(this[13]) )
    {
      v6 = SysStringLen(this[13]);
      CharUpperBuffW(this[13], v6);
    }
    if ( ATL::CComBSTR::operator==(this + 13, (const OLECHAR *)L"DISABLE") )
    {
      *a2 = MBN_COMPRESSION_NONE;
    }
    else if ( ATL::CComBSTR::operator==(this + 13, (const OLECHAR *)L"ENABLE") )
    {
      *a2 = MBN_COMPRESSION_ENABLE;
    }
    else
    {
      v4 = -2147418113;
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
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Au, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    v4 = -2147023728;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && *(_BYTE *)(v5 + 25) >= 5u && (*(_DWORD *)(v5 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0x2Bu, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  return v4;
}
