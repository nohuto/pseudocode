/*
 * XREFs of ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x18002E430
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x18002E150 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18001BB6C (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18002E360 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18002E384 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18002E594 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18002FD18 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::WriteSerializedDataToTracelog(DesktopData *this)
{
  int DataForTracelog; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rcx
  DesktopIconLayoutTelemetry *v6; // rcx
  int v7[6]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  *(_OWORD *)v7 = 0LL;
  v8 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(this, (struct DesktopDataForTracelog *)v7);
  v3 = DataForTracelog;
  if ( DataForTracelog < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DataForTracelog,
      v7[0]);
  }
  else
  {
    if ( DesktopIconLayoutTelemetry::IsEnabled(v2) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v4,
        (void (__cdecl *)())lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogPersistedDesktop_(v6, (const struct DesktopDataForTracelog *)v7);
    }
    v3 = 0;
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v7);
  return v3;
}
