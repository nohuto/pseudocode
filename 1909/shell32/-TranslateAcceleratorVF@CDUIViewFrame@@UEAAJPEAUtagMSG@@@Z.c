/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800EC6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x1800B9B70 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800BA9D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800EC900 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800EC950 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800ECA40 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803F2E98 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  struct DirectUI::Element *v6; // rcx
  _DWORD *Children; // rax
  _DWORD *v8; // r15
  int v9; // ecx
  __int64 v10; // r12
  _DWORD *v11; // rbp
  struct IUnknown *v12; // rbp
  __int64 i; // rax
  __int64 v14; // r14
  const WCHAR *v15; // rbx
  const WCHAR *v16; // rax
  HWND v17; // rax
  BOOL v18; // ebx
  HWND Focus; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  DirectUI::Value *v24; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25[2]; // [rsp+38h] [rbp-50h] BYREF

  v2 = 1;
  if ( !*((_DWORD *)this + 72) )
  {
    v22 = *((_QWORD *)this + 14);
    if ( !v22 )
      return v2;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
  }
  if ( a2->message - 256 <= 9 )
  {
    v5 = IsVK_TABCycler(a2);
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
    LODWORD(v25[0]) = 1;
    v25[1] = (__int64)a2;
    if ( v5 )
    {
      DUI_WalkIUnknownElements(v6, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)v25);
      v2 = v25[0];
      if ( LODWORD(v25[0]) && (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 13), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((CDUIViewFrame *)((char *)this - 16));
        return 0;
      }
    }
    else
    {
      if ( v6 )
      {
        Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &v24);
        v8 = Children;
        if ( Children )
        {
          v9 = *Children;
          v10 = 0LL;
          if ( (*Children & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v9 & 0x10000000) != 0 )
                v11 = (_DWORD *)*((_QWORD *)v8 + 1);
              else
                v11 = v8 + 2;
              v12 = *(struct IUnknown **)&v11[2 * v10];
              for ( i = ((__int64 (__fastcall *)(struct IUnknown *))v12->lpVtbl[11].Release)(v12);
                    ;
                    i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14) )
              {
                v14 = i;
                if ( !i )
                  break;
                v15 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                              + 64LL))(CElementWithIUnknown::Class);
                v16 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 64LL))(v14);
                if ( CompareStringOrdinal(v16, -1, v15, -1, 0) == 2 )
                {
                  if ( v12 != (struct IUnknown *)-200LL )
                    DUI_TranslateAcceleratorIO(v12 + 25, (__int64)v25);
                  break;
                }
              }
              DUI_WalkIUnknownElements(
                (struct DirectUI::Element *)v12,
                (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO,
                (__int64)v25);
              v9 = *v8;
              v10 = (unsigned int)(v10 + 1);
            }
            while ( (unsigned int)v10 < (*v8 & 0xFFFFFFFu) );
          }
          DirectUI::Value::Release(v24);
        }
      }
      v2 = v25[0];
    }
    if ( v2 == 1 )
    {
      v17 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 360LL))(*((_QWORD *)this + 13));
      v18 = IsChild(v17, a2->hwnd) && !IsChild(*((HWND *)this + 15), a2->hwnd);
      if ( !(unsigned int)IsVK_TABCycler(a2) )
      {
        if ( v18 )
        {
          Focus = GetFocus();
          if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 9), Focus) )
            return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
        }
      }
      if ( (v23 = *((_QWORD *)this + 14)) == 0 )
        return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
      v2 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v23 + 40LL))(v23, a2);
      if ( v2 == 1 )
        return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
    }
  }
  return v2;
}
