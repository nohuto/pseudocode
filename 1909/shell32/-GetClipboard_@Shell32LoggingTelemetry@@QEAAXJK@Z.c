/*
 * XREFs of ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x18020A40C
 * Callers:
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18020C198 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x18006A4DC (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall Shell32LoggingTelemetry::GetClipboard_(Shell32LoggingTelemetry *this, int a2, int a3)
{
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<Shell32Logging>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( TlgKeywordOn(v5, 0x200000000000uLL) )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v7;
      v13 = &v8;
      v7 = a2;
      v11 = 4;
      v8 = a3;
      v14 = 4;
      TlgWrite(v6, &unk_1805EB348, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
