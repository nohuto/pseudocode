/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800C85D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800351C8 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180039538 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180039570 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18003B838 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800C86D0 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned __int16 *v13; // r8
  __int64 v14; // r9
  __int64 v16; // rdx
  struct DesktopData *v17; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-60h] BYREF
  int v20; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18[1] = a1;
  v18[0] = &off_180570708;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)v18,
    0LL,
    1);
  if ( !*(_BYTE *)(a1 + 112) )
    goto LABEL_7;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, 1, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v16 = 165LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop((DesktopDictionary *)(a1 + 16), *(_QWORD *)(a1 + 104), &v17);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v16 = 168LL;
    }
    else
    {
      Desktop = DesktopData::SetIcons((__int64)v17, a2, a3, a4);
      v11 = Desktop;
      if ( Desktop < 0 )
      {
        v16 = 169LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
        v11 = Desktop;
        if ( Desktop < 0 )
        {
          v16 = 171LL;
        }
        else
        {
          Desktop = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1, v12, v13, v14);
          v11 = Desktop;
          if ( Desktop >= 0 )
          {
LABEL_7:
            v11 = 0;
            goto LABEL_8;
          }
          v16 = 173LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_8:
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return v11;
}
