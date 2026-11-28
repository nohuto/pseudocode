/*
 * XREFs of ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x18000449C
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180004D60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x180001AA0 (--$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDa.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180001CA0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180004738 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::WriteSerializedDataToTracelog(DesktopData *this)
{
  int DataForTracelog; // eax
  unsigned __int64 v2; // rdx
  unsigned int v3; // ebx
  int v5[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = 0LL;
  *(_OWORD *)v5 = 0LL;
  v6 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(this, (struct DesktopDataForTracelog *)v5);
  v3 = DataForTracelog;
  if ( DataForTracelog < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DataForTracelog,
      v5[0]);
  }
  else
  {
    DesktopIconLayoutTelemetry::LogPersistedDesktop<DesktopDataForTracelog &>((struct DesktopDataForTracelog *)v5, v2);
    v3 = 0;
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((void **)v5);
  return v3;
}
