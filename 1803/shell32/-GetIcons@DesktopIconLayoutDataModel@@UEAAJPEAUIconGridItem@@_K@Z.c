/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1804DEB30
 * Callers:
 *     <none>
 * Callees:
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180002510 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18000254C (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180004A48 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005BD14 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIcons(
        DesktopIconLayoutDataModel *this,
        struct IconGridItem *a2,
        unsigned __int64 a3)
{
  unsigned __int16 *v6; // r8
  __int64 v7; // r9
  int Desktop; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  struct DesktopData *v15; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-50h] BYREF
  int v18; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16[1] = this;
  v16[0] = &off_18052E4E0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)v16,
    0LL,
    1);
  if ( *((_BYTE *)this + 112) )
  {
    Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v6, v7, 0LL);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 143LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
        (const char *)(unsigned int)Desktop);
      goto LABEL_12;
    }
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 16),
                *((_QWORD *)this + 13),
                &v15);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 146LL;
      goto LABEL_10;
    }
    Desktop = DesktopData::GetIcons((DesktopData **)v15, a2, a3);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 147LL;
      goto LABEL_10;
    }
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v11, v12, v13);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 149LL;
      goto LABEL_10;
    }
  }
  v9 = 0;
LABEL_12:
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v9;
}
