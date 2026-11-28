/*
 * XREFs of ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800D2230
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x1800D1B78 (-GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HWNDFloat::_CtrlWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5,
        __int64 *a6)
{
  int v10; // eax
  LONG_PTR v11; // rax
  LPUNKNOWN v12; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v14; // rdx
  struct HGADGET__ *v15; // rax
  LPUNKNOWN punk; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-40h] BYREF

  switch ( a3 )
  {
    case 2u:
      *((_QWORD *)this + 25) = 0LL;
      *((_QWORD *)this + 27) = 0LL;
      return 0LL;
    case 0x3Du:
      *a6 = 0LL;
      v17[0] = 0;
      if ( (int)UiaOnGetObject(this, a4, a5, v17, a6) < 0 || !v17[0] )
      {
        if ( (((_DWORD)a5 + 4) & 0xFFFFFFFB) != 0 )
          return 0LL;
        punk = 0LL;
        v10 = (_DWORD)a5
            ? HWNDFloat::GetAccessibleImpl(this, (struct IAccessible **)&punk, 0)
            : (*(unsigned __int64 (__fastcall **)(HWNDFloat *, LPUNKNOWN *))(*(_QWORD *)this + 288LL))(this, &punk);
        if ( v10 < 0 )
          return 0LL;
        v11 = LresultFromObject(&IID_IAccessible, a4, punk);
        v12 = punk;
        *a6 = v11;
        ((void (__fastcall *)(LPUNKNOWN))v12->lpVtbl->Release)(v12);
      }
      return 1LL;
    case 7u:
      if ( (*((_BYTE *)this + 292) & 4) == 0 )
        (*(void (__fastcall **)(HWNDFloat *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
      return 0LL;
    case 8u:
      if ( (*((_BYTE *)this + 292) & 4) == 0 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(this);
        v14 = 8LL;
LABEL_23:
        ForwardGadgetMessage(DisplayNode, v14, a4, a5, a6);
      }
      return 0LL;
  }
  if ( a3 <= 0xFF )
    return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
             this,
             a3,
             a4,
             a5,
             a6) != 0;
  if ( a3 > 0x102 )
  {
    if ( a3 > 0x103 )
    {
      if ( a3 > 0x106 )
      {
        if ( a3 != 533 )
          return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
                   this,
                   a3,
                   a4,
                   a5,
                   a6) != 0;
        if ( (*((_BYTE *)this + 292) & 4) != 0 )
          return 0LL;
        DisplayNode = DirectUI::Element::GetDisplayNode(this);
        v14 = 533LL;
        goto LABEL_23;
      }
      goto LABEL_28;
    }
    return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
             this,
             a3,
             a4,
             a5,
             a6) != 0;
  }
LABEL_28:
  if ( (*((_BYTE *)this + 292) & 4) != 0 )
    return 0LL;
  v15 = DirectUI::Element::GetDisplayNode(this);
  return ForwardGadgetMessage(v15, a3, a4, a5, a6);
}
