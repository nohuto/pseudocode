/*
 * XREFs of ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1804DEC40
 * Callers:
 *     <none>
 * Callees:
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180002510 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005BD14 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18039B24C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::Load(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _QWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[1] = this;
  v11[0] = &off_18052E4E8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)v11,
    0LL,
    1);
  *((_BYTE *)this + 112) = 0;
  SimpleList<DesktopData>::Clear((__int64)this + 72);
  v4 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, a2);
  v8 = v4;
  if ( v4 < 0 )
  {
    v9 = 17LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_7;
  }
  v4 = DesktopIconLayoutDataModel::PostOperationValidate(this, v5, v6, v7);
  v8 = v4;
  if ( v4 < 0 )
  {
    v9 = 19LL;
    goto LABEL_5;
  }
  v8 = 0;
LABEL_7:
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v8;
}
