/*
 * XREFs of ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800B7D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18003B70C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005F01C (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180060098 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::Load(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v10; // rdx
  _QWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[1] = this;
  v11[0] = &off_1805999F0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)v11,
    0LL,
    1);
  *((_BYTE *)this + 120) = 0;
  SimpleList<DesktopData>::Clear((__int64)this + 80);
  v4 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, a2);
  v8 = v4;
  if ( v4 < 0 )
  {
    v10 = 17LL;
  }
  else
  {
    v4 = DesktopIconLayoutDataModel::PostOperationValidate(this, v5, v6, v7);
    v8 = v4;
    if ( v4 >= 0 )
    {
      v8 = 0;
      goto LABEL_4;
    }
    v10 = 19LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v4,
    v11[0]);
LABEL_4:
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v8;
}
