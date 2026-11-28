/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180099D50
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180097ED8 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800984D0 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180098AE0 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800991F0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EC298 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EC344 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EC6C4 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  struct ISwitchThumbnailDeviceManager *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  struct ISwitchThumbnailFactory *v19; // rcx
  struct ISwitchThumbnailFactory *v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdi
  _QWORD *v25; // rbp
  __int64 v26; // rcx
  __int64 v27; // r12
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // r12d
  int v31; // eax
  unsigned int v32; // r12d
  int v33; // eax
  unsigned int v34; // r12d
  int v35; // eax
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rcx
  struct IDCompThumbnailParent *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  _QWORD v46[3]; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v48; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v49; // [rsp+A8h] [rbp+10h]

  v9 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 57);
  if ( v9 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 8LL))(a4);
      v9 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 57);
    }
    *((_QWORD *)this + 57) = a4;
    if ( v9 )
      (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  v11 = v10;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v12 = *((_QWORD *)this + 59);
  *((_QWORD *)this + 59) = v11;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 104LL))(a4);
  v14 = v13;
  v15 = *((_QWORD *)this + 60);
  if ( v15 != v13 )
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v15 = *((_QWORD *)this + 60);
    }
    *((_QWORD *)this + 60) = v14;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 112LL))(a4);
  v17 = v16;
  v18 = *((_QWORD *)this + 61);
  if ( v18 != v16 )
  {
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      v18 = *((_QWORD *)this + 61);
    }
    *((_QWORD *)this + 61) = v17;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v49 = (__int64)*a2;
  *((_QWORD *)this + 6) = v49;
  v19 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 56);
  v20 = a5;
  if ( v19 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)a5 + 8LL))(a5);
      v19 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 56);
    }
    *((_QWORD *)this + 56) = v20;
    if ( v19 )
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v21 = *((_QWORD *)this + 59);
  v22 = *((_QWORD *)this + 2);
  if ( v22 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 48LL))(v21, (char *)this + 16);
  if ( v23 < 0 )
  {
    v44 = 126LL;
LABEL_83:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v44,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v23);
    return (unsigned int)v23;
  }
  v24 = *((_QWORD *)this + 59);
  v25 = (_QWORD *)((char *)this + 160);
  v26 = *((_QWORD *)this + 20);
  if ( v26 )
  {
    *v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v24 + 48LL))(v24, (char *)this + 160);
  if ( v23 < 0 )
  {
    v44 = 127LL;
    goto LABEL_83;
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 128LL))(
          *((_QWORD *)this + 2),
          *v25,
          0LL,
          0LL);
  if ( v23 < 0 )
  {
    v44 = 128LL;
    goto LABEL_83;
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v25 + 128LL))(
          *v25,
          *((_QWORD *)this + 18),
          0LL,
          0LL);
  if ( v23 < 0 )
  {
    v44 = 129LL;
    goto LABEL_83;
  }
  if ( !*((_QWORD *)this + 10)
    && (v23 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 59) + 80LL))(
                *((_QWORD *)this + 59),
                (char *)this + 80),
        v23 < 0)
    || (v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10)), v23 < 0)
    || (v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10)), v23 < 0) )
  {
    v44 = 132LL;
    goto LABEL_83;
  }
  v27 = *((_QWORD *)this + 59);
  v28 = *((_QWORD *)this + 9);
  if ( v28 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 88LL))(v27, (char *)this + 72);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v29);
    return v30;
  }
  else
  {
    *((_QWORD *)this + 70) = 0x3FF0000000000000LL;
    *((_QWORD *)this + 71) = 0x3FF0000000000000LL;
    v31 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v31);
      return v32;
    }
    else
    {
      v33 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
      v34 = v33;
      if ( v33 >= 0 )
      {
        v46[0] = *((_QWORD *)this + 10);
        v46[1] = *((_QWORD *)this + 9);
        v48 = 0LL;
        v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64 *))(**((_QWORD **)this + 59) + 120LL))(
                *((_QWORD *)this + 59),
                v46,
                2LL,
                &v48);
        v23 = v35;
        if ( v35 < 0 )
        {
          v45 = 144LL;
        }
        else
        {
          v35 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v25 + 56LL))(*v25, v48);
          v23 = v35;
          if ( v35 < 0 )
          {
            v45 = 145LL;
          }
          else
          {
            v36 = *((_QWORD *)this + 59);
            v37 = *((_QWORD *)this + 24);
            if ( v37 )
            {
              *((_QWORD *)this + 24) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
            }
            v35 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v36 + 168LL))(v36, (char *)this + 192);
            v23 = v35;
            if ( v35 < 0 )
            {
              v45 = 148LL;
            }
            else
            {
              v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 32LL))(*((_QWORD *)this + 24));
              v23 = v35;
              if ( v35 < 0 )
              {
                v45 = 149LL;
              }
              else
              {
                v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
                        *((_QWORD *)this + 2),
                        *((_QWORD *)this + 24));
                v23 = v35;
                if ( v35 < 0 )
                {
                  v45 = 150LL;
                }
                else
                {
                  *((_QWORD *)this + 68) = 0LL;
                  *((_QWORD *)this + 69) = 0LL;
                  v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
                  v23 = v35;
                  if ( v35 < 0 )
                  {
                    v45 = 155LL;
                  }
                  else
                  {
                    v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
                    v23 = v35;
                    if ( v35 < 0 )
                    {
                      v45 = 156LL;
                    }
                    else
                    {
                      v38 = *((_QWORD *)this + 59);
                      v39 = *((_QWORD *)this + 19);
                      if ( v39 )
                      {
                        *((_QWORD *)this + 19) = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
                      }
                      v35 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v38 + 48LL))(
                              v38,
                              (char *)this + 152);
                      v23 = v35;
                      if ( v35 < 0 )
                      {
                        v45 = 161LL;
                      }
                      else
                      {
                        v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 19)
                                                                                        + 128LL))(
                                *((_QWORD *)this + 19),
                                *((_QWORD *)this + 2),
                                0LL,
                                0LL);
                        v23 = v35;
                        if ( v35 < 0 )
                        {
                          v45 = 162LL;
                        }
                        else
                        {
                          v40 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 58);
                          if ( v40 != a3 )
                          {
                            v41 = *((_QWORD *)this + 58);
                            if ( a3 )
                            {
                              (*(void (__fastcall **)(struct IDCompThumbnailParent *, __int64))(*(_QWORD *)a3 + 8LL))(
                                a3,
                                v41);
                              v41 = *((_QWORD *)this + 58);
                            }
                            *((_QWORD *)this + 58) = a3;
                            v40 = a3;
                            if ( v41 )
                            {
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                              v40 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 58);
                            }
                          }
                          v35 = (*(__int64 (__fastcall **)(struct IDCompThumbnailParent *, char *, _QWORD, _QWORD))(*(_QWORD *)v40 + 24LL))(
                                  v40,
                                  (char *)this + 32,
                                  0LL,
                                  0LL);
                          v23 = v35;
                          if ( v35 >= 0 )
                            goto LABEL_61;
                          v45 = 167LL;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v45,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v35);
LABEL_61:
        v42 = v48;
        if ( v48 )
        {
          v48 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
        }
        return (unsigned int)v23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v33);
      return v34;
    }
  }
}
