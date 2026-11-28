/*
 * XREFs of ?Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180183130
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::Stat(CIStreamAdapter *this, struct tagSTATSTG *a2, __int64 a3, __int64 a4)
{
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_1814ec4b2e93371420992692ea04e874_Traceguids, a4);
  return 2147500033LL;
}
