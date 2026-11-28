/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004A6A4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x18004E240 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x18004E6C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094CF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_180094CF0.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800951D8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180179E98 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(double *a1, double a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v4; // r14
  void (__fastcall *v8)(double *); // rax
  double *v9; // rcx
  CSwitchThumbnailDeviceManager *v10; // rbx
  void (__fastcall *v11)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // rax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebp
  void (__fastcall *v15)(CSwitchThumbnailDeviceManager *__hidden, bool); // rax
  __int64 (__fastcall *v16)(CDCompAbstractThumbnail *); // rax
  int inited; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 *v27; // [rsp+70h] [rbp+8h] BYREF
  double v28; // [rsp+78h] [rbp+10h] BYREF

  v28 = a2;
  v4 = (CDCompAbstractThumbnail *)(a1 - 3);
  if ( a1 != (double *)24 )
  {
    v8 = *(void (__fastcall **)(double *))(*(_QWORD *)v4 + 8LL);
    v9 = a1 - 3;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v9);
    else
      v8(v9);
  }
  v10 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)v4 + 57);
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)v4 + 57));
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_QWORD *)v10 + 24LL);
    if ( v11 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v10, &GUID_NULL);
    else
      v11(v10, &GUID_NULL);
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( a3 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v4);
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x144,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)inited,
        v25);
  }
  if ( *((_QWORD *)a1 + 62) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v19 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v4, &v27, a3, a4);
    v14 = v19;
    if ( v19 >= 0 )
    {
      v21 = v27;
      v19 = CDCompAbstractThumbnail::_AddTransition(v4, a3, 2LL, v27, *((_QWORD *)a1 + 62), &v28, 1);
      v14 = v19;
      if ( v19 >= 0 )
      {
        v22 = *((_QWORD *)a1 + 54);
        v23 = *v21;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 64LL))(v22);
        v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v23 + 96))(v21, v24, 0LL);
        v14 = v19;
        if ( v19 >= 0 )
        {
LABEL_32:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          goto LABEL_12;
        }
        v20 = 337LL;
      }
      else
      {
        v20 = 336LL;
      }
    }
    else
    {
      v20 = 335LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_32;
  }
  v12 = *((_QWORD *)a1 + 21);
  a1[69] = v28;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      330LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v13);
LABEL_12:
  if ( v10 )
  {
    v15 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_QWORD *)v10 + 32LL);
    if ( v15 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v10, 0);
    else
      v15(v10, 0);
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v16 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v4 + 16LL);
  if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v4);
  else
    v16(v4);
  return v14;
}
