/*
 * XREFs of ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1802404D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18015235C (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::SetSize(CIStreamAdapter *this, union _ULARGE_INTEGER a2)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_7da1441f486a36cbbaee34aef513704f_Traceguids);
  return 2147500033LL;
}
