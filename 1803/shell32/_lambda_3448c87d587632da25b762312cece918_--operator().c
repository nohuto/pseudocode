/*
 * XREFs of _lambda_3448c87d587632da25b762312cece918_::operator() @ 0x18039A248
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1803A5C04 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 * Callees:
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180021EA4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180021F10 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1803A0948 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1804D9F78 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 */

__int64 __fastcall lambda_3448c87d587632da25b762312cece918_::operator()(_QWORD *a1)
{
  __int64 v2; // r8
  int updated; // eax
  unsigned int v4; // ebx
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  v6[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v6);
  LOBYTE(v2) = 1;
  updated = IconLayoutEngine::UpdateIconGridSize(*a1 + 216LL, v6, v2, 0LL);
  v4 = updated;
  if ( updated >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE9,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v6);
  return v4;
}
