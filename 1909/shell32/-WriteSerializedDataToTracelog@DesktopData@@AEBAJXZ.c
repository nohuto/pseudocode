/*
 * XREFs of ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x18007BCA4
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x18007BA50 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1800158EC (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180062DD8 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18007BD30 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18007BD54 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18007D600 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::WriteSerializedDataToTracelog(DesktopData *this)
{
  int DataForTracelog; // eax
  unsigned __int64 v2; // rdx
  unsigned __int8 v3; // cl
  unsigned int v4; // ebx
  __int64 v5; // rcx
  DesktopIconLayoutTelemetry *v7; // rcx
  int v8[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  *(_OWORD *)v8 = 0LL;
  v9 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(this, (struct DesktopDataForTracelog *)v8);
  v4 = DataForTracelog;
  if ( DataForTracelog < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  else
  {
    if ( DesktopIconLayoutTelemetry::IsEnabled(v3, v2) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v5,
        lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogPersistedDesktop_(v7, (const struct DesktopDataForTracelog *)v8);
    }
    v4 = 0;
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v8);
  return v4;
}
