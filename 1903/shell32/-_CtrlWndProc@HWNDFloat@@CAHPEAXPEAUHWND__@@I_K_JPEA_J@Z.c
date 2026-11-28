/*
 * XREFs of ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800F2510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x1803EECF0 (-GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z.c)
 */

__int64 __fastcall HWNDFloat::_CtrlWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5,
        __int64 *a6)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 v11; // rdx
  struct HGADGET__ *v12; // rax
  int v13; // eax
  LONG_PTR v14; // rax
  LPUNKNOWN v15; // rcx
  LPUNKNOWN punk; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-40h] BYREF

  switch ( a3 )
  {
    case 2u:
      *((_QWORD *)this + 26) = 0LL;
      *((_QWORD *)this + 28) = 0LL;
      return 0LL;
    case 7u:
      if ( (*((_BYTE *)this + 300) & 4) == 0 )
        (*(void (__fastcall **)(HWNDFloat *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
      return 0LL;
    case 8u:
      if ( (*((_BYTE *)this + 300) & 4) == 0 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(this);
        v11 = 8LL;
LABEL_15:
        ForwardGadgetMessage(DisplayNode, v11, a4, a5, a6);
      }
      return 0LL;
    case 0x3Du:
      *a6 = 0LL;
      v17[0] = 0;
      if ( (int)UiaOnGetObject(this, a4, a5, v17, a6) < 0 || !v17[0] )
      {
        if ( (((_DWORD)a5 + 4) & 0xFFFFFFFB) != 0 )
          return 0LL;
        punk = 0LL;
        v13 = (_DWORD)a5
            ? HWNDFloat::GetAccessibleImpl(this, (struct IAccessible **)&punk, 0)
            : (*(unsigned __int64 (__fastcall **)(HWNDFloat *, LPUNKNOWN *))(*(_QWORD *)this + 288LL))(this, &punk);
        if ( v13 < 0 )
          return 0LL;
        v14 = LresultFromObject(&IID_IAccessible, a4, punk);
        v15 = punk;
        *a6 = v14;
        ((void (__fastcall *)(LPUNKNOWN))v15->lpVtbl->Release)(v15);
      }
      return 1LL;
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
        if ( (*((_BYTE *)this + 300) & 4) != 0 )
          return 0LL;
        DisplayNode = DirectUI::Element::GetDisplayNode(this);
        v11 = 533LL;
        goto LABEL_15;
      }
      goto LABEL_20;
    }
    return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
             this,
             a3,
             a4,
             a5,
             a6) != 0;
  }
LABEL_20:
  if ( (*((_BYTE *)this + 300) & 4) != 0 )
    return 0LL;
  v12 = DirectUI::Element::GetDisplayNode(this);
  return ForwardGadgetMessage(v12, a3, a4, a5, a6);
}
