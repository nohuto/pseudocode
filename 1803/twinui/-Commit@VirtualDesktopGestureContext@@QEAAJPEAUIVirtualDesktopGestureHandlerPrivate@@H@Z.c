/*
 * XREFs of ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x18038E940
 * Callers:
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x18038F7E0 (-FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z @ 0x18038E7EC (-AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z.c)
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x18038EC24 (-Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureContext::Commit(
        VirtualDesktopGestureContext *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        int a3)
{
  int v5; // edx
  int v6; // r14d
  int *v7; // rdx
  int *v8; // r10
  int *v9; // r8
  int *i; // rcx
  int *v11; // r9
  int v12; // r11d
  int v13; // ebx
  int v14; // esi
  int *v15; // rax
  double v16; // xmm1_8
  double v17; // xmm2_8
  double v18; // xmm3_8
  int v19; // eax
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rbx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rbx
  int v26; // eax
  VirtualDesktopGestureWindow **v28; // rbx
  VirtualDesktopGestureWindow **v29; // rsi
  int v30; // eax
  unsigned int v31; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v33; // [rsp+80h] [rbp+30h] BYREF
  __int64 v34; // [rsp+98h] [rbp+48h] BYREF

  v5 = -a3;
  if ( !*((_BYTE *)this + 66) )
    v5 = a3;
  VirtualDesktopGestureContext::AddVelocityToHistory(this, v5);
  v6 = 0;
  v7 = (int *)((char *)this + 104);
  v8 = (int *)((char *)this + 164);
  v9 = (int *)((char *)this + 104);
  if ( (char *)this + 104 != (char *)this + 164 )
  {
    for ( i = (int *)((char *)this + 108); i != v8; ++i )
    {
      v11 = i + 1;
      if ( i + 1 == v8 )
      {
        if ( *i >= *v7 )
        {
          if ( *v9 < *i )
            v9 = i;
        }
        else
        {
          v7 = i;
        }
      }
      else
      {
        v12 = *i;
        v13 = *v7;
        v14 = *v9;
        if ( *v11 >= *i )
        {
          if ( v12 >= v13 )
            i = v7;
          v7 = i;
          if ( v14 < *v11 )
            v9 = v11;
        }
        else
        {
          v15 = i + 1;
          if ( *v11 >= v13 )
            v15 = v7;
          v7 = v15;
          if ( v14 >= v12 )
            i = v9;
          v9 = i;
        }
        i = v11;
      }
    }
  }
  v16 = (double)*((int *)this + 12);
  v17 = (double)(int)abs32(*v7) * 1000.0 / v16;
  v18 = (double)(int)abs32(*v9) * 1000.0 / v16;
  v19 = *((_DWORD *)this + 14);
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)v19 / (float)*((int *)this + 12))) & _xmm) > 0.25
    || v17 >= 0.2 && *v7 < 0 && v19 < 0
    || v18 >= 0.2 && *v9 > 0 && v19 > 0 )
  {
    if ( (v20 = (v19 >> 31) & 1, v21 = v20 + 3, !v20) && *((_BYTE *)this + 62) || v20 == 1 && *((_BYTE *)this + 63) )
    {
      v34 = 0LL;
      v22 = *(_QWORD *)this;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v34);
      v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, &v34);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          620LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v23);
LABEL_39:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v34);
        return v24;
      }
      v33 = 0LL;
      v25 = *(_QWORD *)this;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 64LL))(v25, v34, v21, &v33) >= 0 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 72LL))(*(_QWORD *)this, v33);
        v24 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            625LL,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
          goto LABEL_39;
        }
        v6 = 1;
        if ( v21 == 4 )
          v6 = -1;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v34);
    }
  }
  v28 = (VirtualDesktopGestureWindow **)*((_QWORD *)this + 9);
  v29 = &v28[*((_QWORD *)this + 10)];
  if ( v28 == v29 )
    return 0LL;
  while ( 1 )
  {
    v30 = VirtualDesktopGestureWindow::Commit(*v28, a2, (float)v6);
    v31 = v30;
    if ( v30 < 0 )
      break;
    if ( ++v28 == v29 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    644LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v30);
  return v31;
}
