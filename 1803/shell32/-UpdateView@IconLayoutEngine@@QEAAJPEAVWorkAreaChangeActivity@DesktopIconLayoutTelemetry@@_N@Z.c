/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1804DA1A0
 * Callers:
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x18039A2EC (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 *     _lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator() @ 0x18039A88C (_lambda_6727d2d3f5b7f6aaf89741f3955cee17_--operator().c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1804D9E4C (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1804D9F78 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180002668 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridPosition@@@Z @ 0x1804D9154 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1804D927C (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r12
  unsigned __int64 v7; // rdx
  char *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  char *v15; // r15
  bool *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // eax
  char v20; // r12
  LPVOID *v21; // rsi
  void *v22; // rdi
  void *v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rcx
  unsigned __int64 v30; // r9
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v31; // rcx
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
    v5 = 248LL;
    goto LABEL_57;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v44);
  if ( v4 < 0 )
  {
    v5 = 251LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v6 = v44;
  v7 = v44;
  *((_BYTE *)this + 228) = 0;
  wil::make_unique_nothrow<IconGridItem [0]>(&pv, v7);
  v8 = (char *)pv;
  if ( !pv )
  {
    v9 = -2147024882;
    v10 = 256LL;
    v11 = 2147942414LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v11);
    goto LABEL_53;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**((_QWORD **)this + 2) + 32LL))(
          *((_QWORD *)this + 2),
          pv,
          v6);
  v9 = v12;
  if ( v12 < 0 )
  {
    v11 = (unsigned int)v12;
    v10 = 257LL;
    goto LABEL_9;
  }
  v42 = 0LL;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  v14 = (**v13)(v13, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v42);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_52;
  }
  v15 = v8;
  v37 = &v8[24 * v6];
  if ( v8 == v37 )
    goto LABEL_51;
  while ( 1 )
  {
    v16 = (bool *)*((unsigned int *)v15 + 2);
    LOBYTE(v33) = 0;
    IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v45, (float *)v15, v16, &v33);
    if ( !(_BYTE)v33 )
      break;
    v17 = *((_QWORD *)this + 25);
    pv = 0LL;
    v35 = 0LL;
    v18 = *((_QWORD *)v15 + 2);
    p_pv = &pv;
    v36 = 1;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v17 + 24LL))(
            v17,
            0LL,
            0LL,
            v18,
            0LL,
            &v35,
            0LL);
    if ( v19 >= 0 )
    {
      v20 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v19);
      v20 = 0;
    }
    if ( v36 )
    {
      v21 = p_pv;
      v22 = v35;
      v23 = *p_pv;
      if ( v35 != *p_pv )
      {
        if ( v23 )
          CoTaskMemFree(v23);
        *v21 = v22;
      }
    }
    if ( !v20 )
      goto LABEL_35;
    *(_QWORD *)v40 = 0LL;
    v24 = v42;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
    v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v24 + 104LL))(v24, pv, v40);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147467259 )
    {
      v30 = v9;
      v27 = 294LL;
      goto LABEL_44;
    }
    v25 = *(_QWORD *)v40;
    if ( !*(_QWORD *)v40 )
    {
      v26 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v42 + 56LL))(
              v42,
              pv,
              0LL,
              &v43);
      v9 = v26;
      if ( v26 < 0 )
      {
        if ( v26 != -2147467259 )
        {
          v27 = 303LL;
LABEL_43:
          v30 = (unsigned int)v26;
LABEL_44:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)v30);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_52;
        }
        goto LABEL_34;
      }
      v26 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 27) + 48LL))(
              *((_QWORD *)this + 27),
              (char *)this + 224);
      v9 = v26;
      if ( v26 < 0 )
      {
        v27 = 310LL;
        goto LABEL_43;
      }
      v28 = *((_QWORD *)this + 27);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v28 + 56LL))(
              v28,
              *((unsigned int *)this + 56),
              v43,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v40);
      v9 = v26;
      if ( v26 < 0 )
      {
        v27 = 312LL;
        goto LABEL_43;
      }
      v25 = *(_QWORD *)v40;
    }
    v29 = *((_QWORD *)this + 24);
    v39 = -1;
    v38 = v25;
    v26 = (*(__int64 (__fastcall **)(__int64, __int64 *, tagPOINTF *))(*(_QWORD *)v29 + 208LL))(v29, &v38, &v45);
    v9 = v26;
    if ( v26 < 0 )
    {
      v27 = 319LL;
      goto LABEL_43;
    }
    *((_BYTE *)this + 228) = 1;
LABEL_34:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
LABEL_35:
    if ( pv )
      CoTaskMemFree(pv);
    v15 += 24;
    if ( v15 == v37 )
      goto LABEL_51;
  }
  if ( a2 )
  {
    v31 = a2;
  }
  else
  {
    if ( **((_DWORD **)this + 36) != 1 )
      goto LABEL_51;
    v31 = (IconLayoutEngine *)((char *)this + 240);
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(
    v31,
    (const struct IconGridPosition *)v15);
LABEL_51:
  v9 = 0;
LABEL_52:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
LABEL_53:
  if ( v8 )
  {
    `vector destructor iterator'(v8, 24LL, *((_QWORD *)v8 - 1), IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v8 - 8);
  }
  return v9;
}
