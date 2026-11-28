/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180040850
 * Callers:
 *     <none>
 * Callees:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004096C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180042504 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005F01C (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060C38 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180060EA0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-60h]
  struct DesktopData *v15; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v17[0] = 0LL;
  v17[2] = 0LL;
  v18 = 0;
  v19 = 0LL;
  v16[0] = &off_18058A9B0;
  v16[1] = a1;
  v17[1] = v16;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_7;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, 1, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v13 = 165LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop((DesktopDictionary *)(a1 + 16), *(_QWORD *)(a1 + 112), &v15);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v13 = 168LL;
    }
    else
    {
      Desktop = DesktopData::SetIcons(v15, a2, a3, a4);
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
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop,
    v14);
LABEL_8:
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v11;
}
