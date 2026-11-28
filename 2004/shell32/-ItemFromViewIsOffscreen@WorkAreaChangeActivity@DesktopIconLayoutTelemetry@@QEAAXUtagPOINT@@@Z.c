/*
 * XREFs of ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x180582E7C
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18007D3D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18003F4C0 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct tagPOINT a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // [rsp+30h] [rbp-9h] BYREF
  struct tagPOINT v7; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  struct tagPOINT *v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]

  v7 = a2;
  v3 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                   (__int64)this,
                   _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    if ( tlgKeywordOn((__int64)v3, 0x400000000000LL) )
    {
      v5 = *((_QWORD *)this + 6);
      v14 = 0;
      v11 = 0;
      v12 = &v7;
      v6 = 0x1000000LL;
      v9 = &v6;
      v13 = 8;
      v10 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v4,
        (unsigned __int8 *)dword_18061EA5F,
        (const GUID *)(v5 + 8),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
}
