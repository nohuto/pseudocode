/*
 * XREFs of ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180051188
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18004E9FC (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x180048BAC (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A050 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThu.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRootThumbnail_CreateInstance(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+50h] [rbp+18h] BYREF
  _QWORD **v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v5 = a5;
  v17 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CDCompRootThumbnail,IUnknown,IDCompositionDesktopDevicePartner * &,IDCompositionTarget * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &>(
         &v17,
         &v14,
         &v15,
         &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 88LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)v11);
    goto LABEL_5;
  }
  v8 = (__int64 (__fastcall *)(__int64, const GUID *, _QWORD *))**v17;
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::QueryInterface(
                  (__int64)v17,
                  &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                  v5);
  else
    Interface = v8((__int64)v17, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, v5);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v11 = (unsigned int)Interface;
    v12 = 89LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  return v7;
}
