/*
 * XREFs of ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004A6A4
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D560 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D7D0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180179010 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179100 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801793F0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179F74 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA?AU_GUID@@XZ @ 0x1800428E0 (-GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA-AU_GUID@@XZ.c)
 *     ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x1800490A0 (--$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@De.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004F8D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtra.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateStoryboard(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  signed int v8; // edi
  struct _GUID *v9; // rcx
  struct _GUID *(__fastcall *v10)(struct _GUID *, struct _GUID *__return_ptr); // rax
  __int128 *AnimationTelemetryGuid; // rax
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64); // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+A0h] [rbp+40h] BYREF

  v19 = a3;
  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 480);
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v16);
  if ( v8 < 0 )
    goto LABEL_20;
  v9 = *(struct _GUID **)(a1 + 456);
  v10 = *(struct _GUID *(__fastcall **)(struct _GUID *, struct _GUID *__return_ptr))(*(_QWORD *)&v9->Data1 + 112LL);
  if ( v10 == CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid )
    AnimationTelemetryGuid = (__int128 *)CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(v9, &v18);
  else
    AnimationTelemetryGuid = (__int128 *)v10(v9, &v18);
  Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(
    &v17,
    AnimationTelemetryGuid,
    &v19);
  v12 = v17;
  v8 = v17 == 0 ? 0x8007000E : 0;
  if ( v17 )
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 128LL))(v16, v17, 0LL);
  if ( v12 )
  {
    v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release(v12);
    else
      v13(v12);
  }
  if ( v8 < 0 )
    goto LABEL_20;
  if ( a4 )
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 160LL))(v16, a4, 0LL, 0LL);
  if ( v8 < 0 )
  {
LABEL_20:
    v14 = v16;
  }
  else
  {
    v14 = v16;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      v14 = v16;
    }
    *a2 = v14;
    v8 = 0;
  }
  if ( v14 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
