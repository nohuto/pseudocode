/*
 * XREFs of ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x18049B8E4
 * Callers:
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x18049CBC0 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801865DC (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x18049C8AC (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 */

__int64 __fastcall CSFToolbar::_DoContextMenu(
        CSFToolbar *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        int a4,
        const struct tagRECT *a5)
{
  __int64 v5; // rax
  __int64 v7; // rbx
  HMENU v10; // r13
  HWND v11; // rcx
  __int128 v12; // xmm0
  BOOL v13; // eax
  HWND v14; // rcx
  int v15; // edi
  int v16; // edi
  unsigned __int16 v17; // r15
  struct IContextMenu *v18; // rdi
  HWND v19; // rax
  int hwnd; // [rsp+20h] [rbp-81h]
  _QWORD v23[3]; // [rsp+48h] [rbp-59h] BYREF
  __int128 v24; // [rsp+60h] [rbp-41h]
  __m128i si128; // [rsp+70h] [rbp-31h]
  int v26; // [rsp+80h] [rbp-21h] BYREF
  ULONG_PTR Cookie; // [rsp+88h] [rbp-19h] BYREF
  int v28; // [rsp+90h] [rbp-11h] BYREF
  __int128 v29; // [rsp+94h] [rbp-Dh]

  v5 = *(_QWORD *)this;
  v7 = 0LL;
  v26 = 1;
  v10 = (HMENU)(*(__int64 (__fastcall **)(CSFToolbar *, struct IContextMenu *, bool, int *))(v5 + 264))(
                 this,
                 a2,
                 a4 == -1,
                 &v26);
  if ( v10 )
  {
    v11 = (HWND)*((_QWORD *)this + 31);
    if ( v11 )
      SendMessageW(v11, 0x401u, 0LL, 0LL);
    if ( a5 )
    {
      v12 = (__int128)*a5;
      v28 = 20;
      v29 = v12;
    }
    v13 = TrackPopupMenuEx(
            v10,
            0x102u,
            a3->x,
            a3->y,
            *((HWND *)this + 30),
            (LPTPMPARAMS)((unsigned __int64)&v28 & -(__int64)(a5 != 0LL)));
    v14 = (HWND)*((_QWORD *)this + 31);
    v15 = v13;
    if ( v14 )
      SendMessageW(v14, 0x401u, 1uLL, 0LL);
    if ( !v15 )
      goto LABEL_18;
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    if ( v15 < v26 )
    {
      (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 272LL))(this, (unsigned int)v15);
      goto LABEL_16;
    }
    v16 = v15 - v26;
    v17 = v16;
    if ( a4 == -1 )
    {
      v18 = a2;
    }
    else
    {
      hwnd = v16;
      v18 = a2;
      if ( !CSFToolbar::_HandleSpecialCommand(this, a2, a3, a4, hwnd) )
        goto LABEL_16;
    }
    v19 = (HWND)(*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 304LL))(this);
    *((_QWORD *)this + 45) = v19;
    SetWindowPos(v19, 0LL, a3->x, a3->y, 0, 0, 0x15u);
    v23[1] = *((_QWORD *)this + 45);
    v23[2] = v17;
    v23[0] = 56LL;
    v24 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SetICIKeyModifiers((unsigned int *)v23 + 1);
    ((void (__fastcall *)(struct IContextMenu *, _QWORD *))v18->lpVtbl->InvokeCommand)(v18, v23);
LABEL_16:
    if ( Cookie )
      DeactivateActCtx(0, Cookie);
LABEL_18:
    v7 = 1LL;
    DestroyMenu(v10);
  }
  return v7;
}
