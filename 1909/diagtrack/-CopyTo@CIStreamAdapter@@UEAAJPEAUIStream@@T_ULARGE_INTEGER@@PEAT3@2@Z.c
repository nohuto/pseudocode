/*
 * XREFs of ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x1801E2540
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::CopyTo(
        CIStreamAdapter *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4)
{
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_614a349a85ee36edf0e27a84e652a12f_Traceguids, a4);
  return 2147500033LL;
}
