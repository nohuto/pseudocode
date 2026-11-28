/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800B6860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800437FC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005F01C (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180060098 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180060EA0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIcons(
        DesktopIconLayoutDataModel *this,
        struct IconGridItem *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdx
  unsigned __int16 *v7; // r8
  __int64 v8; // r9
  int Desktop; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // rdx
  unsigned __int16 *v13; // r8
  unsigned __int64 v14; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-78h]
  DesktopData *v18; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v20[24]; // [rsp+48h] [rbp-50h] BYREF
  int v21; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19[1] = this;
  v19[0] = &off_18058A9B0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v20,
    (struct wil::details::IFailureCallback *)v19,
    0LL,
    1);
  if ( !*((_BYTE *)this + 120) )
    goto LABEL_6;
  LOBYTE(v6) = 1;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, v6, v7, v8, 0LL);
  v10 = Desktop;
  if ( Desktop < 0 )
  {
    v16 = 143LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 16),
                *((_QWORD *)this + 14),
                &v18);
    v10 = Desktop;
    if ( Desktop < 0 )
    {
      v16 = 146LL;
    }
    else
    {
      Desktop = DesktopData::GetIcons(v18, a2, a3, v11);
      v10 = Desktop;
      if ( Desktop < 0 )
      {
        v16 = 147LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v12, v13, v14);
        v10 = Desktop;
        if ( Desktop >= 0 )
        {
LABEL_6:
          v10 = 0;
          goto LABEL_7;
        }
        v16 = 149LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop,
    v17);
LABEL_7:
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return v10;
}
