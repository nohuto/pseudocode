/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800A53D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x1800A6190 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800A7830 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800A8CD8 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1801D163C (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801D1660 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801D1700 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801D1718 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  _DWORD *v13; // rsi
  float v14; // xmm6_4
  int v15; // ebx
  __int64 v16; // r9
  _DWORD *v17; // rbx
  float v18; // xmm6_4
  int v19; // r14d
  __int64 v20; // r10
  __int64 v21; // r15
  int FrameVisuals; // eax
  DCompThumbnailFrame *v23; // rcx
  __int64 v24; // rsi
  int v25; // eax
  DCompThumbnailFrame *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  char *v29; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  char *v34; // [rsp+38h] [rbp-38h] BYREF
  char v35; // [rsp+40h] [rbp-30h]
  char *v36; // [rsp+48h] [rbp-28h]
  __int64 v37; // [rsp+50h] [rbp-20h] BYREF
  __int64 v38; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v40; // [rsp+B0h] [rbp+40h] BYREF
  __int64 *v41; // [rsp+C8h] [rbp+58h]

  v6 = (_QWORD *)((char *)this - 24);
  v36 = (char *)this - 24;
  if ( this != (CDCompAbstractThumbnail *)24 )
    (*(void (__fastcall **)(char *))(*v6 + 8LL))((char *)this - 24);
  v7 = v6[57];
  v40 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v41 = &v37;
  v37 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v38 = 0LL;
  if ( v37 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v37 + 24LL))(v37, &GUID_NULL);
    if ( v38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 24LL))(v38);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( !*((_QWORD *)this + 19) )
  {
    v40 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 56) + 48LL))(*((_QWORD *)this + 56), &v40);
    v9 = v8;
    if ( v8 < 0 )
    {
      v31 = 1145LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
             *((_QWORD *)this - 1),
             v40,
             0LL,
             0LL);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v10 = *((_QWORD *)this + 19);
        v11 = v40;
        if ( v10 != v40 )
        {
          v12 = v40;
          if ( v40 )
          {
            (*(void (**)(void))(*(_QWORD *)v40 + 8LL))();
            v10 = *((_QWORD *)this + 19);
            v11 = v40;
          }
          *((_QWORD *)this + 19) = v12;
          if ( v10 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            v11 = v40;
          }
        }
        if ( v11 )
        {
          v40 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        goto LABEL_22;
      }
      v31 = 1146LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
    goto LABEL_44;
  }
LABEL_22:
  v13 = (_DWORD *)((char *)this + 296);
  *((_DWORD *)this + 76) = *(_DWORD *)a3;
  if ( *((_QWORD *)this + 45) )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 296));
  v14 = *((float *)a3 + 2);
  v15 = *((_DWORD *)a3 + 1);
  v16 = *((_QWORD *)this + 44);
  if ( v16 && (*v13 != v15 || *((float *)this + 75) != v14) )
  {
    BYTE3(v40) = (int)(float)(v14 * 255.0);
    BYTE2(v40) = BYTE3(v40) * (unsigned int)(unsigned __int8)v15 / 0xFF;
    BYTE1(v40) = BYTE3(v40) * BYTE1(v15) / 0xFFu;
    LOBYTE(v40) = BYTE3(v40) * (unsigned int)BYTE2(v15) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v16, (unsigned int)v40);
  }
  *v13 = v15;
  *((float *)this + 75) = v14;
  v17 = (_DWORD *)((char *)this + 176);
  *((_DWORD *)this + 46) = -*(_DWORD *)a2;
  if ( *((_QWORD *)this + 30) )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 176));
  v18 = *((float *)a2 + 2);
  v19 = *((_DWORD *)a2 + 1);
  v20 = *((_QWORD *)this + 29);
  if ( v20 && (*v17 != v19 || *((float *)this + 45) != v18) )
  {
    BYTE3(v40) = (int)(float)(v18 * 255.0);
    BYTE2(v40) = BYTE3(v40) * (unsigned int)(unsigned __int8)v19 / 0xFF;
    BYTE1(v40) = BYTE3(v40) * BYTE1(v19) / 0xFFu;
    LOBYTE(v40) = BYTE3(v40) * (unsigned int)BYTE2(v19) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v20, (unsigned int)v40);
  }
  *v17 = v19;
  *((float *)this + 45) = v18;
  if ( *((_QWORD *)this + 59) )
  {
    DCompThumbnailFrame::SetSize((char *)this + 296, *((_QWORD *)this + 3));
    DCompThumbnailFrame::SetSize((char *)this + 176, *((_QWORD *)this + 3));
  }
  else
  {
    *(_QWORD *)((char *)this + 308) = *((_QWORD *)this + 3);
    *((_QWORD *)this + 40) = *((_QWORD *)this + 67);
    *((_QWORD *)this + 41) = *((_QWORD *)this + 68);
    if ( *((_QWORD *)this + 45) )
      DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 296));
    *(_QWORD *)((char *)this + 188) = *((_QWORD *)this + 3);
    *((_QWORD *)this + 25) = *((_QWORD *)this + 67);
    *((_QWORD *)this + 26) = *((_QWORD *)this + 68);
    if ( *((_QWORD *)this + 30) )
      DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 176));
  }
  if ( !*((_QWORD *)this + 45) )
  {
    v21 = *((_QWORD *)this + 19);
    v34 = (char *)this + 296;
    v35 = 1;
    FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(
                     (CDCompAbstractThumbnail *)((char *)this + 296),
                     *((struct IDCompositionDesktopDevice **)this + 56));
    v9 = FrameVisuals;
    if ( FrameVisuals < 0 )
    {
      v32 = 16LL;
    }
    else
    {
      v23 = (CDCompAbstractThumbnail *)((char *)this + 296);
      if ( *((_QWORD *)this + 42) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v23);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v23);
      FrameVisuals = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v21 + 128LL))(
                       v21,
                       *((_QWORD *)this + 45),
                       0LL,
                       0LL);
      v9 = FrameVisuals;
      if ( FrameVisuals >= 0 )
        goto LABEL_38;
      v32 = 19LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals);
    wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v34);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x489,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_44;
    }
  }
LABEL_38:
  if ( *((_QWORD *)this + 30) )
    goto LABEL_43;
  v24 = *((_QWORD *)this + 19);
  v34 = (char *)this + 176;
  v35 = 1;
  v25 = DCompThumbnailFrame::_CreateFrameVisuals(
          (CDCompAbstractThumbnail *)((char *)this + 176),
          *((struct IDCompositionDesktopDevice **)this + 56));
  v9 = v25;
  if ( v25 < 0 )
  {
    v33 = 16LL;
  }
  else
  {
    v26 = (CDCompAbstractThumbnail *)((char *)this + 176);
    if ( *((_QWORD *)this + 27) )
      DCompThumbnailFrame::_PositionFrameVisualsAnimated(v26);
    else
      DCompThumbnailFrame::_PositionFrameVisualsStatic(v26);
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v24 + 128LL))(
            v24,
            *((_QWORD *)this + 30),
            0LL,
            0LL);
    v9 = v25;
    if ( v25 >= 0 )
      goto LABEL_43;
    v33 = 19LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v25);
  wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v34);
  if ( v9 >= 0 )
  {
LABEL_43:
    v9 = 0;
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48E,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v9);
LABEL_44:
  if ( v37 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 32LL))(v37, 0LL);
  if ( v38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 32LL))(v38);
  v27 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return (unsigned int)v9;
}
