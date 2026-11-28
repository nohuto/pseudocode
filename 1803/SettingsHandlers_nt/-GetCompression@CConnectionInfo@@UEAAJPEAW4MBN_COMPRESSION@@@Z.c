/*
 * XREFs of ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x180236780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1802313AC (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x180232348 (-ToUpper@CComBSTR@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectionInfo::GetCompression(CConnectionInfo *this, enum MBN_COMPRESSION *a2)
{
  BSTR *v4; // rdi
  __int64 v5; // rcx
  int v6; // ebx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  }
  *a2 = MBN_COMPRESSION_NONE;
  v4 = (BSTR *)((char *)this + 104);
  if ( *v4 )
  {
    v6 = ATL::CComBSTR::ToUpper(v4);
    if ( v6 >= 0 )
    {
      if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"DISABLE") )
      {
        *a2 = MBN_COMPRESSION_NONE;
      }
      else if ( ATL::CComBSTR::operator==(v4, (const OLECHAR *)L"ENABLE") )
      {
        *a2 = MBN_COMPRESSION_ENABLE;
      }
      else
      {
        v6 = -2147418113;
      }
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
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Au, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    v6 = -2147023728;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && *(_BYTE *)(v5 + 25) >= 5u && (*(_DWORD *)(v5 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0x2Bu, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  return (unsigned int)v6;
}
