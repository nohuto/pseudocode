/*
 * XREFs of ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x1801E25E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801E2ECC (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::Commit(CIStreamAdapter *this, __int64 a2, __int64 a3, __int64 a4)
{
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_614a349a85ee36edf0e27a84e652a12f_Traceguids, a4);
  return 2147500033LL;
}
