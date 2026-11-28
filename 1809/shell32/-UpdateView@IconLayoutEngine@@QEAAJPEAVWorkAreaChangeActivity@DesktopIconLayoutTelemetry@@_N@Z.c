/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BCBA0
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18002AD70 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800BCAD8 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x180408530 (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 *     _lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator() @ 0x180408A04 (_lambda_6727d2d3f5b7f6aaf89741f3955cee17_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x18002C834 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridPosition@@@Z @ 0x180553AC4 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2)
{
  int v4; // ebx
  __int64 v5; // r12
  unsigned __int64 v6; // rdx
  char *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  int v11; // eax
  char *v12; // r15
  bool *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // eax
  char v17; // r12
  LPVOID *v18; // rsi
  void *v19; // rdi
  void *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v32; // rcx
  int v33; // [rsp+40h] [rbp-49h] BYREF
  LPVOID *p_pv; // [rsp+48h] [rbp-41h]
  LPVOID v35; // [rsp+50h] [rbp-39h] BYREF
  char v36; // [rsp+58h] [rbp-31h]
  char *v37; // [rsp+60h] [rbp-29h]
  __int64 v38; // [rsp+68h] [rbp-21h] BYREF
  int v39; // [rsp+70h] [rbp-19h]
  int v40[2]; // [rsp+78h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h] BYREF
  __int64 v42; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v43; // [rsp+90h] [rbp+7h] BYREF
  int v44; // [rsp+98h] [rbp+Fh] BYREF
  tagPOINTF v45; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v4 = -2147019873;
    v27 = 248LL;
    goto LABEL_56;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v44);
  if ( v4 < 0 )
  {
    v27 = 251LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v5 = v44;
  v6 = v44;
  *((_BYTE *)this + 228) = 0;
  wil::make_unique_nothrow<IconGridItem [0]>(&pv, v6);
  v7 = (char *)pv;
  if ( !pv )
  {
    v9 = -2147024882;
    v28 = 256LL;
    v29 = 2147942414LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v29);
    goto LABEL_31;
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
    goto LABEL_39;
  }
  v42 = 0LL;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  v11 = (**v10)(v10, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v42);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      263LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_30;
  }
  v12 = v7;
  v37 = &v7[24 * v5];
  if ( v7 == v37 )
    goto LABEL_29;
  while ( 1 )
  {
    v13 = (bool *)*((unsigned int *)v12 + 2);
    LOBYTE(v33) = 0;
    IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v45, (float *)v12, v13, &v33);
    if ( !(_BYTE)v33 )
      break;
    v14 = *((_QWORD *)this + 25);
    pv = 0LL;
    v35 = 0LL;
    v15 = *((_QWORD *)v12 + 2);
    p_pv = &pv;
    v36 = 1;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v14 + 24LL))(
            v14,
            0LL,
            0LL,
            v15,
            0LL,
            &v35,
            0LL);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v16);
      v17 = 0;
    }
    else
    {
      v17 = 1;
    }
    if ( v36 )
    {
      v18 = p_pv;
      v19 = v35;
      v20 = *p_pv;
      if ( v35 != *p_pv )
      {
        if ( v20 )
          CoTaskMemFree(v20);
        *v18 = v19;
      }
    }
    if ( !v17 )
      goto LABEL_26;
    *(_QWORD *)v40 = 0LL;
    v21 = v42;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
    v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v21 + 104LL))(v21, pv, v40);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147467259 )
    {
      v30 = v9;
      v31 = 294LL;
      goto LABEL_48;
    }
    v22 = *(_QWORD *)v40;
    if ( !*(_QWORD *)v40 )
    {
      v23 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v42 + 56LL))(
              v42,
              pv,
              0LL,
              &v43);
      v9 = v23;
      if ( v23 < 0 )
      {
        if ( v23 != -2147467259 )
        {
          v31 = 303LL;
LABEL_47:
          v30 = (unsigned int)v23;
LABEL_48:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v31,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)v30);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_30;
        }
        goto LABEL_25;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 27) + 48LL))(
              *((_QWORD *)this + 27),
              (char *)this + 224);
      v9 = v23;
      if ( v23 < 0 )
      {
        v31 = 310LL;
        goto LABEL_47;
      }
      v24 = *((_QWORD *)this + 27);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v24 + 56LL))(
              v24,
              *((unsigned int *)this + 56),
              v43,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v40);
      v9 = v23;
      if ( v23 < 0 )
      {
        v31 = 312LL;
        goto LABEL_47;
      }
      v22 = *(_QWORD *)v40;
    }
    v25 = *((_QWORD *)this + 24);
    v39 = -1;
    v38 = v22;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64 *, tagPOINTF *))(*(_QWORD *)v25 + 208LL))(v25, &v38, &v45);
    v9 = v23;
    if ( v23 < 0 )
    {
      v31 = 319LL;
      goto LABEL_47;
    }
    *((_BYTE *)this + 228) = 1;
LABEL_25:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v40);
LABEL_26:
    if ( pv )
      CoTaskMemFree(pv);
    v12 += 24;
    if ( v12 == v37 )
      goto LABEL_29;
  }
  if ( a2 )
  {
    v32 = a2;
  }
  else
  {
    if ( **((_DWORD **)this + 36) != 1 )
      goto LABEL_29;
    v32 = (IconLayoutEngine *)((char *)this + 240);
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(
    v32,
    (const struct IconGridPosition *)v12);
LABEL_29:
  v9 = 0;
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
LABEL_31:
  if ( v7 )
  {
    `vector destructor iterator'(
      v7,
      24LL,
      *((_QWORD *)v7 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v7 - 8);
  }
  return v9;
}
