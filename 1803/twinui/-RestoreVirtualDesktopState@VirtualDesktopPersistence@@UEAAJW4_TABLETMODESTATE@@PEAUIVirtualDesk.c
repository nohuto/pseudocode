/*
 * XREFs of ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x180382B70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000C678 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 */

// Hidden C++ exception states: #wind=40
__int64 __fastcall VirtualDesktopPersistence::RestoreVirtualDesktopState(
        __int64 a1,
        int a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r12
  __int64 v8; // r15
  __int64 v9; // r9
  unsigned int v10; // ebx
  char v11; // r14
  LPVOID *v12; // rdx
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  _OWORD *v16; // rbx
  __int64 *v17; // rax
  _OWORD *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r9
  unsigned int v22; // esi
  _OWORD *v23; // r15
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // rbx
  __int128 *v26; // r14
  __int64 v27; // rax
  char v28; // r12
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // rdx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  char *v36; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  _OWORD *v38; // [rsp+50h] [rbp-61h] BYREF
  __int64 v39; // [rsp+58h] [rbp-59h] BYREF
  LPVOID v40; // [rsp+60h] [rbp-51h] BYREF
  _OWORD *v41; // [rsp+68h] [rbp-49h] BYREF
  int v42; // [rsp+70h] [rbp-41h]
  __int64 v43; // [rsp+78h] [rbp-39h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-31h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp-29h] BYREF
  __int64 v46; // [rsp+90h] [rbp-21h]
  __int64 v47; // [rsp+98h] [rbp-19h]
  __int128 v48; // [rsp+A0h] [rbp-11h]
  __int128 v49; // [rsp+B0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v47 = -2LL;
  v5 = a4;
  v46 = a4;
  v42 = a2;
  v8 = a5;
  v43 = a5;
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
  LODWORD(v36) = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a3 + 216))(a3, &v39);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v36,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
         (const unsigned __int16 *)0x4D,
         v9,
         0LL) )
  {
    v38 = 0LL;
    v40 = 0LL;
    v11 = 0;
    v12 = &v40;
    LOBYTE(v12) = 1;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *, _QWORD, const wchar_t *, int, LPVOID *, unsigned __int64 *))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v12,
           0LL,
           L"VirtualDesktopIDs",
           3,
           &v40,
           &v44) < 0 )
    {
LABEL_8:
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)&v38, &v39);
LABEL_9:
      v16 = v38;
      pv = v38;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&pv);
      if ( v42 == 1 )
      {
        v17 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, &v43);
        v18 = 0LL;
        if ( &v41 != (_OWORD **)v17 )
        {
          v18 = (_OWORD *)*v17;
          *v17 = 0LL;
        }
        v41 = v16;
        v16 = v18;
        pv = v18;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v43);
      }
      v19 = *a3;
      if ( v11 )
      {
        v20 = (*(__int64 (__fastcall **)(__int64 *, __int64, _OWORD *))(v19 + 168))(a3, v39, v16);
        v22 = 136;
      }
      else
      {
        v20 = (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v19 + 176))(a3, v16);
        v22 = 140;
      }
      LODWORD(v36) = v20;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v36,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
             (const unsigned __int16 *)v22,
             v21,
             0LL) )
      {
        (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v8 + 40LL))(v8, v38);
        v10 = 0;
      }
      else
      {
        v10 = (unsigned int)v36;
        if ( (int)v36 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (const char *)(unsigned int)v36);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pv);
      goto LABEL_46;
    }
    v13 = retaddr;
    if ( !v44 )
    {
      v14 = 2147943568LL;
      v15 = 86LL;
LABEL_7:
      wil::details::in1diag3::_Log_Hr(
        v13,
        v15,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v14);
      goto LABEL_8;
    }
    v13 = retaddr;
    if ( (v44 & 0xF) != 0 )
    {
      v14 = 2147549183LL;
      v15 = 87LL;
      goto LABEL_7;
    }
    v23 = v40;
    v40 = 0LL;
    v41 = v23;
    v24 = v44 >> 4;
    v48 = *v23;
    pv = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, const wchar_t *, int, LPVOID *, unsigned __int64 *))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           0LL,
           0LL,
           L"CurrentVirtualDesktop",
           3,
           &pv,
           &v45) >= 0 )
    {
      if ( v45 == 16 )
        v48 = *(_OWORD *)pv;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          96LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
          (const char *)0x8000FFFFLL);
    }
    v25 = 0LL;
    if ( v24 )
    {
      v26 = v23;
      while ( 1 )
      {
        v49 = *v26;
        v27 = v49 - v48;
        if ( (_QWORD)v49 == (_QWORD)v48 )
          v27 = *((_QWORD *)&v49 + 1) - *((_QWORD *)&v48 + 1);
        if ( v27 )
        {
          v28 = 0;
        }
        else
        {
          v28 = 1;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
        }
        LODWORD(v36) = (*(__int64 (__fastcall **)(__int64 *, __int128 *, unsigned __int64))(*a3 + 160))(
                         a3,
                         &v49,
                         (unsigned __int64)&v38 & -(__int64)(v28 != 0));
        if ( !CRVPrivate::_VerifyCriticalResult(
                (CRVPrivate *)&v36,
                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                (const unsigned __int16 *)0x6A,
                v29,
                0LL) )
          break;
        ++v25;
        ++v26;
        if ( v25 >= v24 )
        {
          v5 = v46;
          goto LABEL_31;
        }
      }
      v10 = (unsigned int)v36;
      if ( (int)v36 >= 0 )
        goto LABEL_36;
      v31 = 106LL;
    }
    else
    {
LABEL_31:
      if ( v38
        || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38),
            LODWORD(v36) = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _OWORD **))(*a3 + 232))(
                             a3,
                             v39,
                             5LL,
                             &v38),
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&v36,
              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              (const unsigned __int16 *)0x72,
              v30,
              0LL)) )
      {
        v11 = 1;
        v33 = pv;
        pv = 0LL;
        CoTaskMemFree(v33);
        v41 = 0LL;
        CoTaskMemFree(v23);
        v8 = v43;
        goto LABEL_9;
      }
      v10 = (unsigned int)v36;
      if ( (int)v36 >= 0 )
      {
LABEL_36:
        v32 = pv;
        pv = 0LL;
        CoTaskMemFree(v32);
        v41 = 0LL;
        CoTaskMemFree(v23);
LABEL_46:
        v34 = v40;
        v40 = 0LL;
        CoTaskMemFree(v34);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
        goto LABEL_47;
      }
      v31 = 114LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)v10);
    goto LABEL_36;
  }
  v10 = (unsigned int)v36;
  if ( (int)v36 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      77LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v36);
LABEL_47:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
  return v10;
}
