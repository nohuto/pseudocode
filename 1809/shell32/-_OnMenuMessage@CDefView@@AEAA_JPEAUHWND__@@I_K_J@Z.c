/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D88CC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x1801D2CA8 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D8484 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18054A0C8 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(CDefView *this, HWND a2, int a3, HMENU a4, _DWORD *a5)
{
  __int64 result; // rax
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v18 = 0LL;
  v9 = a3 - 43;
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 1425) )
    {
      if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
             a2,
             0x2Bu,
             (unsigned __int64)a4,
             (__int64)a5,
             0LL,
             0LL) )
      {
        return v18;
      }
      result = v18;
    }
    if ( *a5 != 1 )
      return result;
    v14 = a5[2];
    if ( (unsigned int)(v14 - 29184) <= 0xFF )
    {
      v15 = *((_QWORD *)this + 105);
      if ( v15 )
      {
        v16 = 9LL;
        goto LABEL_28;
      }
    }
    v17 = 43;
    goto LABEL_30;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( !*((_BYTE *)this + 1425) )
    {
LABEL_16:
      if ( *a5 != 1 )
        return result;
      v14 = a5[2];
      if ( (unsigned int)(v14 - 29184) <= 0xFF )
      {
        v15 = *((_QWORD *)this + 105);
        if ( v15 )
        {
          v16 = 10LL;
LABEL_28:
          (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v15 + 24LL))(v15, v16, 29184LL, a5);
          return 1LL;
        }
      }
      v17 = 44;
LABEL_30:
      CDefView::_ForwardMenuMessages(this, v14, v17, (__int64)a4, (__int64)a5, &v18, 0LL);
      return v18;
    }
    if ( !CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
            a2,
            0x2Cu,
            (unsigned __int64)a4,
            (__int64)a5,
            0LL,
            0LL) )
    {
      result = v18;
      goto LABEL_16;
    }
    return v18;
  }
  v11 = v10 - 235;
  if ( !v11 )
  {
    CDefView::_OnInitMenuPopup(this, a4, (unsigned __int16)a5, WORD1(a5));
    if ( *((_BYTE *)this + 1425) )
      CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        a2,
        0x117u,
        (unsigned __int64)a4,
        (__int64)a5,
        0LL,
        0LL);
    return v18;
  }
  if ( v11 == 9 )
  {
    v12 = *((_QWORD *)this + 71);
    if ( v12 && !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, a4, a5, &v19, 0) )
      return v19;
    v13 = *((_QWORD *)this + 72);
    if ( v13 && !(unsigned int)SHForwardContextMenuMsg(v13, 288LL, a4, a5, &v19, 0) )
      return v19;
    else
      return 0LL;
  }
  return result;
}
