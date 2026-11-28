/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18004DA40
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004ED00 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18004F100 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18004F460 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180050F50 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801787A4 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18017884C (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18004A200 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18004D950 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180177B3C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  struct ISwitchThumbnailDeviceManager *v7; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  struct IUIAnimationManager2 *(__fastcall *v13)(CSwitchThumbnailDeviceManager *); // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  struct IUIAnimationTransitionLibrary2 *(__fastcall *v16)(CSwitchThumbnailDeviceManager *); // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  struct ISwitchThumbnailFactory *v19; // rdi
  struct ISwitchThumbnailFactory *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdi
  int v23; // eax
  unsigned int v24; // edi
  __int64 v26; // rdi
  _QWORD *v27; // r15
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  int v35; // edi
  __int64 v36; // rcx
  __int64 v37; // rsi
  int v38; // eax
  unsigned int v39; // esi
  int v40; // eax
  unsigned int v41; // esi
  int v42; // eax
  unsigned int v43; // esi
  __int64 v44; // rcx
  int v45; // eax
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rdi
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rdi
  int v58; // eax
  int v59; // eax
  struct IDCompThumbnailParent *v60; // r10
  void (__fastcall *v61)(struct IDCompThumbnailParent *); // rax
  __int64 v62; // rcx
  struct IDCompThumbnailChild *v63; // rdx
  __int64 (__fastcall *v64)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *); // rax
  int v65; // eax
  __int64 v66; // rcx
  _QWORD v67[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v69; // [rsp+80h] [rbp+8h] BYREF
  __int64 v70; // [rsp+88h] [rbp+10h]

  v7 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 57);
  if ( v7 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 8LL))(a4);
      v7 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 57);
    }
    *((_QWORD *)this + 57) = a4;
    if ( v7 )
      (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  v11 = v10;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v12 = *((_QWORD *)this + 59);
  *((_QWORD *)this + 59) = v11;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = *(struct IUIAnimationManager2 *(__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 88LL);
  if ( v13 == CSwitchThumbnailDeviceManager::GetWAM )
    v14 = *((_QWORD *)a4 + 3);
  else
    v14 = (__int64)v13(a4);
  v15 = *((_QWORD *)this + 60);
  if ( v15 != v14 )
  {
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v15 = *((_QWORD *)this + 60);
    }
    *((_QWORD *)this + 60) = v14;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = *(struct IUIAnimationTransitionLibrary2 *(__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 96LL);
  if ( v16 == CSwitchThumbnailDeviceManager::GetTransitionLibrary )
    v17 = *((_QWORD *)a4 + 5);
  else
    v17 = (__int64)v16(a4);
  v18 = *((_QWORD *)this + 61);
  if ( v18 != v17 )
  {
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      v18 = *((_QWORD *)this + 61);
    }
    *((_QWORD *)this + 61) = v17;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = a5;
  v70 = (__int64)*a2;
  *((_QWORD *)this + 6) = v70;
  v20 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 56);
  if ( v20 != v19 )
  {
    if ( v19 )
    {
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)v19 + 8LL))(v19);
      v20 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 56);
    }
    *((_QWORD *)this + 56) = v19;
    if ( v20 )
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = *((_QWORD *)this + 2);
  v22 = *((_QWORD *)this + 59);
  if ( v21 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 48LL))(v22, (char *)this + 16);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v23);
    return v24;
  }
  v26 = *((_QWORD *)this + 59);
  v27 = (_QWORD *)((char *)this + 160);
  v28 = *((_QWORD *)this + 20);
  if ( v28 )
  {
    *v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 48LL))(v26, (char *)this + 160);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      117LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v29);
    return v30;
  }
  v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 128LL))(
          *((_QWORD *)this + 2),
          *v27,
          0LL,
          0LL);
  v32 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      118LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v31);
    return v32;
  }
  v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v27 + 128LL))(
          *v27,
          *((_QWORD *)this + 18),
          0LL,
          0LL);
  v34 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v33);
    return v34;
  }
  if ( *((_QWORD *)this + 10)
    || (v35 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 59) + 80LL))(
                *((_QWORD *)this + 59),
                (char *)this + 80),
        v35 >= 0) )
  {
    v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
    if ( v35 >= 0 )
    {
      v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10));
      if ( v35 >= 0 )
      {
        v36 = *((_QWORD *)this + 9);
        v37 = *((_QWORD *)this + 59);
        if ( v36 )
        {
          *((_QWORD *)this + 9) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        v38 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 88LL))(v37, (char *)this + 72);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            125LL,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (const char *)(unsigned int)v38);
          return v39;
        }
        *((_QWORD *)this + 70) = 0x3FF0000000000000LL;
        *((_QWORD *)this + 71) = 0x3FF0000000000000LL;
        v40 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            128LL,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (const char *)(unsigned int)v40);
          return v41;
        }
        v42 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            129LL,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (const char *)(unsigned int)v42);
          return v43;
        }
        v44 = *((_QWORD *)this + 59);
        v67[0] = *((_QWORD *)this + 10);
        v67[1] = *((_QWORD *)this + 9);
        v69 = 0LL;
        v45 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v44 + 120LL))(
                v44,
                v67,
                2LL,
                &v69);
        v35 = v45;
        if ( v45 >= 0 )
        {
          v48 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v27 + 56LL))(*v27, v69);
          v35 = v48;
          if ( v48 >= 0 )
          {
            v49 = *((_QWORD *)this + 24);
            v50 = *((_QWORD *)this + 59);
            if ( v49 )
            {
              *((_QWORD *)this + 24) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
            }
            v51 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v50 + 168LL))(v50, (char *)this + 192);
            v35 = v51;
            if ( v51 >= 0 )
            {
              v52 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 32LL))(*((_QWORD *)this + 24));
              v35 = v52;
              if ( v52 >= 0 )
              {
                v53 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
                        *((_QWORD *)this + 2),
                        *((_QWORD *)this + 24));
                v35 = v53;
                if ( v53 >= 0 )
                {
                  *((_QWORD *)this + 68) = 0LL;
                  *((_QWORD *)this + 69) = 0LL;
                  v54 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
                  v35 = v54;
                  if ( v54 >= 0 )
                  {
                    v55 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
                    v35 = v55;
                    if ( v55 >= 0 )
                    {
                      v56 = *((_QWORD *)this + 19);
                      v57 = *((_QWORD *)this + 59);
                      if ( v56 )
                      {
                        *((_QWORD *)this + 19) = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
                      }
                      v58 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v57 + 48LL))(
                              v57,
                              (char *)this + 152);
                      v35 = v58;
                      if ( v58 >= 0 )
                      {
                        v59 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 19)
                                                                                        + 128LL))(
                                *((_QWORD *)this + 19),
                                *((_QWORD *)this + 2),
                                0LL,
                                0LL);
                        v35 = v59;
                        if ( v59 >= 0 )
                        {
                          v60 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 58);
                          if ( v60 != a3 )
                          {
                            if ( a3 )
                            {
                              v61 = *(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)a3 + 8LL);
                              if ( (char *)v61 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
                                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(a3);
                              else
                                v61(a3);
                            }
                            v62 = *((_QWORD *)this + 58);
                            v60 = a3;
                            *((_QWORD *)this + 58) = a3;
                            if ( v62 )
                            {
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
                              v60 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 58);
                            }
                          }
                          v63 = (CDCompAbstractThumbnail *)((char *)this + 32);
                          v64 = *(__int64 (__fastcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *))(*(_QWORD *)v60 + 24LL);
                          if ( v64 == CDCompAbstractThumbnail::AddVisual )
                          {
                            v65 = CDCompAbstractThumbnail::AddVisual(v60, v63, 0, 0LL);
                          }
                          else if ( v64 == CDCompThumbnailBase::AddVisual )
                          {
                            v65 = CDCompThumbnailBase::AddVisual(v60, v63, 0, 0LL);
                          }
                          else
                          {
                            v65 = v64(v60, v63, 0, 0LL);
                          }
                          v35 = v65;
                          if ( v65 >= 0 )
                            goto LABEL_92;
                          v46 = (unsigned int)v65;
                          v47 = 157LL;
                        }
                        else
                        {
                          v46 = (unsigned int)v59;
                          v47 = 152LL;
                        }
                      }
                      else
                      {
                        v46 = (unsigned int)v58;
                        v47 = 151LL;
                      }
                    }
                    else
                    {
                      v46 = (unsigned int)v55;
                      v47 = 146LL;
                    }
                  }
                  else
                  {
                    v46 = (unsigned int)v54;
                    v47 = 145LL;
                  }
                }
                else
                {
                  v46 = (unsigned int)v53;
                  v47 = 140LL;
                }
              }
              else
              {
                v46 = (unsigned int)v52;
                v47 = 139LL;
              }
            }
            else
            {
              v46 = (unsigned int)v51;
              v47 = 138LL;
            }
          }
          else
          {
            v46 = (unsigned int)v48;
            v47 = 135LL;
          }
        }
        else
        {
          v46 = (unsigned int)v45;
          v47 = 134LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v47,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)v46);
LABEL_92:
        v66 = v69;
        if ( v69 )
        {
          v69 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
        }
        return (unsigned int)v35;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    122LL,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v35);
  return (unsigned int)v35;
}
