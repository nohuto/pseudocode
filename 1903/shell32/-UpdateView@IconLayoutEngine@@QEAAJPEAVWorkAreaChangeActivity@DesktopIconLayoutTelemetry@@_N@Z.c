/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800C62F0
 * Callers:
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800C6228 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800C7934 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     _lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator() @ 0x18040823C (_lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_--operator().c)
 *     _lambda_66d6a5f0d94b298a6a25ce686f22c85d_::operator() @ 0x180408794 (_lambda_66d6a5f0d94b298a6a25ce686f22c85d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180043978 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800AA114 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridPosition@@@Z @ 0x18055703C (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2)
{
  int v4; // ebx
  __int64 v5; // r12
  unsigned __int64 v6; // rdx
  float *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  int v11; // eax
  char v12; // di
  float *v13; // r15
  char *v14; // r12
  bool *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  void *v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rcx
  void *v25; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  void *v31; // rcx
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v32; // rcx
  char v33[8]; // [rsp+40h] [rbp-49h] BYREF
  LPVOID *p_pv; // [rsp+48h] [rbp-41h]
  void *v35; // [rsp+50h] [rbp-39h]
  char v36; // [rsp+58h] [rbp-31h]
  char *v37; // [rsp+60h] [rbp-29h]
  __int64 v38; // [rsp+68h] [rbp-21h] BYREF
  int v39; // [rsp+70h] [rbp-19h]
  LPVOID pv; // [rsp+78h] [rbp-11h] BYREF
  int v41[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v42; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v43; // [rsp+90h] [rbp+7h] BYREF
  int v44; // [rsp+98h] [rbp+Fh] BYREF
  tagPOINTF v45; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v4 = -2147019873;
    v27 = 248LL;
    goto LABEL_55;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v44);
  if ( v4 < 0 )
  {
    v27 = 251LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v5 = v44;
  v6 = v44;
  *((_BYTE *)this + 228) = 0;
  wil::make_unique_nothrow<IconGridItem [0]>((IconGridItem **)&pv, v6);
  v7 = (float *)pv;
  if ( !pv )
  {
    v9 = -2147024882;
    v28 = 256LL;
    v29 = 2147942414LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v29);
    goto LABEL_29;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         pv,
         v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v29 = (unsigned int)v8;
    v28 = 257LL;
    goto LABEL_37;
  }
  v42 = 0LL;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  v11 = (**v10)(v10, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v42);
  v12 = 0;
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_28;
  }
  v13 = v7;
  v14 = (char *)&v7[6 * v5];
  v37 = v14;
  if ( v7 == (float *)v14 )
    goto LABEL_27;
  while ( 1 )
  {
    v15 = (bool *)*((unsigned int *)v13 + 2);
    v33[0] = 0;
    IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v45, v13, v15, v33);
    if ( !v33[0] )
      break;
    v16 = *((_QWORD *)this + 25);
    v17 = *((_QWORD *)v13 + 2);
    p_pv = &pv;
    pv = 0LL;
    v35 = 0LL;
    v36 = 1;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v16 + 24LL))(v16, 0LL, 0LL, v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v18,
        0);
    else
      v12 = 1;
    if ( v36 )
    {
      v19 = *p_pv;
      *p_pv = v35;
      if ( v19 )
        CoTaskMemFree(v19);
    }
    if ( !v12 )
    {
      v12 = 0;
      goto LABEL_24;
    }
    *(_QWORD *)v41 = 0LL;
    v20 = v42;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v41);
    v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v20 + 104LL))(v20, pv, v41);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147467259 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v9);
      goto LABEL_47;
    }
    v21 = *(_QWORD *)v41;
    v12 = 0;
    if ( !*(_QWORD *)v41 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v42 + 56LL))(
              v42,
              pv,
              0LL,
              &v43);
      v9 = v22;
      if ( v22 < 0 )
      {
        if ( v22 != -2147467259 )
        {
          v30 = 303LL;
LABEL_46:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v22);
LABEL_47:
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v41);
          v31 = pv;
          pv = 0LL;
          if ( v31 )
            CoTaskMemFree(v31);
          goto LABEL_28;
        }
        goto LABEL_23;
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 27) + 48LL))(
              *((_QWORD *)this + 27),
              (char *)this + 224);
      v9 = v22;
      if ( v22 < 0 )
      {
        v30 = 310LL;
        goto LABEL_46;
      }
      v23 = *((_QWORD *)this + 27);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v41);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v23 + 56LL))(
              v23,
              *((unsigned int *)this + 56),
              v43,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v41);
      v12 = 0;
      v9 = v22;
      if ( v22 < 0 )
      {
        v30 = 312LL;
        goto LABEL_46;
      }
      v21 = *(_QWORD *)v41;
      v14 = v37;
    }
    v24 = *((_QWORD *)this + 24);
    v39 = -1;
    v38 = v21;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *, tagPOINTF *))(*(_QWORD *)v24 + 208LL))(v24, &v38, &v45);
    v9 = v22;
    if ( v22 < 0 )
    {
      v30 = 319LL;
      goto LABEL_46;
    }
    *((_BYTE *)this + 228) = 1;
LABEL_23:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v41);
LABEL_24:
    v25 = pv;
    pv = 0LL;
    if ( v25 )
      CoTaskMemFree(v25);
    v13 += 6;
    if ( v13 == (float *)v14 )
      goto LABEL_27;
  }
  if ( a2 )
  {
    v32 = a2;
  }
  else
  {
    if ( **((_DWORD **)this + 36) != 1 )
      goto LABEL_27;
    v32 = (IconLayoutEngine *)((char *)this + 240);
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(
    v32,
    (const struct IconGridPosition *)v13);
LABEL_27:
  v9 = 0;
LABEL_28:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
LABEL_29:
  if ( v7 )
  {
    `vector destructor iterator'(v7, 0x18uLL, *((_QWORD *)v7 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v7 - 2, 24LL * *((_QWORD *)v7 - 1) + 8);
  }
  return v9;
}
