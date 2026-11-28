/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18007B0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18007B370 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18007B420 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18007EA4C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18007F9C4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800926C8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180092700 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  struct DesktopData *v14; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-60h] BYREF
  int v17; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v15[1] = a1;
  v15[0] = &off_18056CF40;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)v15,
    0LL,
    1);
  if ( !*(_BYTE *)(a1 + 112) )
    goto LABEL_7;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, 1, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v13 = 165LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop((DesktopDictionary *)(a1 + 16), *(_QWORD *)(a1 + 104), &v14);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v13 = 168LL;
    }
    else
    {
      Desktop = DesktopData::SetIcons(v14, a2, a3, a4);
      v11 = Desktop;
      if ( Desktop < 0 )
      {
        v13 = 169LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
        v11 = Desktop;
        if ( Desktop < 0 )
        {
          v13 = 171LL;
        }
        else
        {
          Desktop = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1);
          v11 = Desktop;
          if ( Desktop >= 0 )
          {
LABEL_7:
            v11 = 0;
            goto LABEL_8;
          }
          v13 = 173LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_8:
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return v11;
}
