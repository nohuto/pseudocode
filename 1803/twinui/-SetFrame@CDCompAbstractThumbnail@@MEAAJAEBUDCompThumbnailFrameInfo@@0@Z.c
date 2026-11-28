/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18004BA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x180048DE0 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800494B0 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x18004E240 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x18004E6C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094CF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_180094CF0.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x180097184 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180097194 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x180097278 (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x18017A7B8 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3)
{
  CDCompAbstractThumbnail *v3; // rsi
  void (__fastcall *v7)(char *); // rax
  char *v8; // rcx
  CSwitchThumbnailDeviceManager *v9; // rbx
  void (__fastcall *v10)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  _DWORD *v17; // r12
  bool v18; // zf
  __int64 v19; // r9
  float v20; // xmm6_4
  int v21; // edi
  _DWORD *v22; // r15
  __int64 v23; // r10
  float v24; // xmm6_4
  int v25; // edi
  DCompThumbnailFrame *v26; // rcx
  struct IDCompositionDesktopDevice *v27; // rdx
  __int64 v28; // r13
  int FrameVisuals; // eax
  struct IDCompositionDesktopDevice *v30; // rdx
  __int64 v31; // r12
  int v32; // eax
  void (__fastcall *v33)(CSwitchThumbnailDeviceManager *__hidden, bool); // rax
  __int64 (__fastcall *v34)(CDCompAbstractThumbnail *); // rax
  __int64 v36; // rdx
  int v37; // r8d
  int v38; // r9d
  __int64 v39; // rdx
  __int64 v40; // rdx
  char *v41; // [rsp+38h] [rbp-9h] BYREF
  __int128 v42; // [rsp+40h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  __int64 v44; // [rsp+A8h] [rbp+67h] BYREF

  v3 = (CDCompAbstractThumbnail *)((char *)this - 24);
  if ( this != (CDCompAbstractThumbnail *)24 )
  {
    v7 = *(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL);
    v8 = (char *)this - 24;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v8);
    else
      v7(v8);
  }
  v9 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)v3 + 57);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)v3 + 57));
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_QWORD *)v9 + 24LL);
    if ( v10 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v9, &GUID_NULL);
    else
      v10(v9, &GUID_NULL);
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*((_QWORD *)this + 19) )
  {
    v11 = *((_QWORD *)this + 56);
    v44 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v44);
    v13 = v12;
    if ( v12 < 0 )
    {
      v36 = 1128LL;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
              *((_QWORD *)this - 1),
              v44,
              0LL,
              0LL);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = *((_QWORD *)this + 19);
        v15 = v44;
        if ( v14 != v44 )
        {
          v16 = v44;
          if ( v44 )
          {
            (*(void (**)(void))(*(_QWORD *)v44 + 8LL))();
            v14 = *((_QWORD *)this + 19);
            v15 = v44;
          }
          *((_QWORD *)this + 19) = v16;
          if ( v14 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            v15 = v44;
          }
        }
        if ( v15 )
        {
          v44 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_18;
      }
      v36 = 1129LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
    goto LABEL_40;
  }
LABEL_18:
  v17 = (_DWORD *)((char *)this + 296);
  v18 = *((_QWORD *)this + 45) == 0LL;
  *((_DWORD *)this + 76) = *(_DWORD *)a3;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 296));
  v19 = *((_QWORD *)this + 44);
  v20 = *((float *)a3 + 2);
  v21 = *((_DWORD *)a3 + 1);
  if ( v19 && (*v17 != v21 || *((float *)this + 75) != v20) )
  {
    v37 = (unsigned __int8)(int)(float)(v20 * 255.0);
    BYTE3(v44) = (int)(float)(v20 * 255.0);
    BYTE2(v44) = v37 * (unsigned int)(unsigned __int8)v21 / 0xFF;
    BYTE1(v44) = v37 * (unsigned int)BYTE1(v21) / 0xFF;
    LOBYTE(v44) = v37 * (unsigned int)BYTE2(v21) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v19, v44);
  }
  *((float *)this + 75) = v20;
  v22 = (_DWORD *)((char *)this + 176);
  *v17 = v21;
  v18 = *((_QWORD *)this + 30) == 0LL;
  *((_DWORD *)this + 46) = -*(_DWORD *)a2;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 176));
  v23 = *((_QWORD *)this + 29);
  v24 = *((float *)a2 + 2);
  v25 = *((_DWORD *)a2 + 1);
  if ( v23 && (*v22 != v25 || *((float *)this + 45) != v24) )
  {
    v38 = (unsigned __int8)(int)(float)(v24 * 255.0);
    BYTE3(v44) = (int)(float)(v24 * 255.0);
    BYTE2(v44) = v38 * (unsigned int)(unsigned __int8)v25 / 0xFF;
    BYTE1(v44) = v38 * (unsigned int)BYTE1(v25) / 0xFF;
    LOBYTE(v44) = v38 * (unsigned int)BYTE2(v25) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v23, v44);
  }
  *((float *)this + 45) = v24;
  v26 = (CDCompAbstractThumbnail *)((char *)v3 + 320);
  *v22 = v25;
  if ( *((_QWORD *)v3 + 62) )
  {
    DCompThumbnailFrame::SetSize(v26, *((_QWORD *)v3 + 6));
    DCompThumbnailFrame::SetSize((char *)v3 + 200, *((_QWORD *)v3 + 6));
  }
  else
  {
    *(_QWORD *)((char *)v3 + 332) = *((_QWORD *)v3 + 6);
    *((_QWORD *)v3 + 43) = *((_QWORD *)v3 + 70);
    *((_QWORD *)v3 + 44) = *((_QWORD *)v3 + 71);
    if ( *((_QWORD *)v3 + 48) )
      DCompThumbnailFrame::_PositionFrameVisuals(v26);
    *(_QWORD *)((char *)v3 + 212) = *((_QWORD *)v3 + 6);
    *((_QWORD *)v3 + 28) = *((_QWORD *)v3 + 70);
    *((_QWORD *)v3 + 29) = *((_QWORD *)v3 + 71);
    if ( *((_QWORD *)v3 + 33) )
      DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)v3 + 200));
  }
  if ( !*((_QWORD *)this + 45) )
  {
    v27 = (struct IDCompositionDesktopDevice *)*((_QWORD *)this + 56);
    v28 = *((_QWORD *)this + 19);
    v41 = (char *)this + 296;
    LOBYTE(v42) = 1;
    FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 296), v27);
    v13 = FrameVisuals;
    if ( FrameVisuals < 0 )
    {
      v39 = 16LL;
    }
    else
    {
      if ( *((_QWORD *)this + 42) )
      {
        DCompThumbnailFrame::_PositionFrameVisualsAnimated((CDCompAbstractThumbnail *)((char *)this + 296));
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 32LL))(*((_QWORD *)this + 50));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 48LL))(*((_QWORD *)this + 51));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 32LL))(*((_QWORD *)this + 51));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 48LL))(*((_QWORD *)this + 50));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 47) + 32LL))(*((_QWORD *)this + 47));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 46) + 48LL))(*((_QWORD *)this + 46));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 48LL))(*((_QWORD *)this + 48));
      }
      FrameVisuals = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v28 + 128LL))(
                       v28,
                       *((_QWORD *)this + 45),
                       0LL,
                       0LL);
      v13 = FrameVisuals;
      if ( FrameVisuals >= 0 )
        goto LABEL_34;
      v39 = 19LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v39,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals);
    wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v41);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1144LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_40;
    }
  }
LABEL_34:
  if ( *((_QWORD *)this + 30) )
    goto LABEL_39;
  v30 = (struct IDCompositionDesktopDevice *)*((_QWORD *)this + 56);
  v31 = *((_QWORD *)this + 19);
  v41 = (char *)this + 176;
  LOBYTE(v42) = 1;
  v32 = DCompThumbnailFrame::_CreateFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 176), v30);
  v13 = v32;
  if ( v32 < 0 )
  {
    v40 = 16LL;
  }
  else
  {
    if ( *((_QWORD *)this + 27) )
    {
      DCompThumbnailFrame::_PositionFrameVisualsAnimated((CDCompAbstractThumbnail *)((char *)this + 176));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 32LL))(*((_QWORD *)this + 35));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 48LL))(*((_QWORD *)this + 36));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 32LL))(*((_QWORD *)this + 36));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 48LL))(*((_QWORD *)this + 35));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 32LL))(*((_QWORD *)this + 34));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 32LL))(*((_QWORD *)this + 32));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 48LL))(*((_QWORD *)this + 31));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 48LL))(*((_QWORD *)this + 33));
    }
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v31 + 128LL))(
            v31,
            *((_QWORD *)this + 30),
            0LL,
            0LL);
    v13 = v32;
    if ( v32 >= 0 )
      goto LABEL_39;
    v40 = 19LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v40,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v32);
  wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v41);
  if ( v13 >= 0 )
  {
LABEL_39:
    v13 = 0;
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1149LL,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v13);
LABEL_40:
  if ( v9 )
  {
    v33 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_QWORD *)v9 + 32LL);
    if ( v33 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v9, 0);
    else
      v33(v9, 0);
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v34 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v3 + 16LL);
  if ( v34 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v3);
  else
    v34(v3);
  return (unsigned int)v13;
}
