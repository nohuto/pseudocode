/*
 * XREFs of sub_18006F480 @ 0x18006F480
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_18006F8C0 @ 0x18006F8C0 (sub_18006F8C0.c)
 *     sub_1800702CC @ 0x1800702CC (sub_1800702CC.c)
 *     sub_180070470 @ 0x180070470 (sub_180070470.c)
 *     sub_180070514 @ 0x180070514 (sub_180070514.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180087FC4 @ 0x180087FC4 (sub_180087FC4.c)
 *     sub_1800C19F4 @ 0x1800C19F4 (sub_1800C19F4.c)
 *     sub_1800D9E14 @ 0x1800D9E14 (sub_1800D9E14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18006F480(__int64 a1, IUnknown *a2, HWND a3, IUnknown *a4, char a5)
{
  int v8; // r15d
  DirectUI::Element **v9; // rdi
  void *v10; // rcx
  DirectUI::Element *v11; // rsi
  DirectUI::Element *v12; // rcx
  void *v15; // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v17; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v17 = *(DirectUI::Element **)(a1 + 104);
  v18 = 0;
  DirectUI::Element::StartDefer(v17, &v18);
  v8 = 0;
  v9 = (DirectUI::Element **)(a1 + 128);
  if ( *(_QWORD *)(a1 + 128) && *(IUnknown **)(a1 + 112) == a2 && *(_DWORD *)(a1 + 288) )
    goto LABEL_22;
  if ( *(IUnknown **)(a1 + 112) != a2 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    *(_DWORD *)(a1 + 288) = 0;
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))a2->lpVtbl->QueryInterface)(
           a2,
           &stru_1805F6178,
           &v15) < 0 )
    {
      if ( IUnknown_QueryService(a2, &SID_DefView, &iid, &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
        goto LABEL_9;
      }
      v10 = ppvOut;
    }
    else
    {
      if ( (*(int (__fastcall **)(void *, void **))(*(_QWORD *)v15 + 24LL))(v15, &ppvOut) >= 0
        && ((unsigned __int8)ppvOut & 1) == 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
      }
      v10 = v15;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_9:
    sub_18006F8C0(*(_QWORD *)(a1 + 104), sub_1800E8BB0, 0LL);
  }
  sub_180070514(a1 - 16);
  *(_QWORD *)(a1 + 120) = a3;
  IUnknown_Set((IUnknown **)(a1 + 112), a2);
  sub_180070470(a1 - 16);
  sub_1800702CC(a1 - 16);
  if ( !*(_DWORD *)(a1 + 276) || *(_DWORD *)(a1 + 288) && *v9 || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 304), a4);
  }
  else
  {
    sub_18006F8C0(*(_QWORD *)(a1 + 104), IUnknown_SetSite, 0LL);
    IUnknown_Set((IUnknown **)(a1 - 16 + 8), a4);
    sub_180071A98(a1 + 304);
    sub_18006F8C0(*(_QWORD *)(a1 + 104), IUnknown_SetSite, (a1 + 8) & -(__int64)(a1 != 16));
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    v11 = (DirectUI::Element *)sub_1800C19F4(a1 - 16);
    if ( v11 )
    {
      v12 = *v9;
      if ( *v9 )
      {
        DirectUI::Element::Destroy(v12, 1);
        *v9 = 0LL;
      }
      v8 = sub_1800D9E14((_DWORD)v12, (_DWORD)a3, (_DWORD)v11, 0, a1 + 128);
      if ( v8 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v9, 4);
        DirectUI::Element::SetID(*v9, L"listview");
        v8 = DirectUI::Element::Add(v11, *v9);
      }
      if ( (***(int (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &stru_1805FDD10,
             &v15) >= 0 )
      {
        sub_180087FC4(v15, v11);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    *(_DWORD *)(a1 + 288) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_22:
  sub_18006F2FC((__int64)&v17);
  EnableAnimations();
  sub_18006F2FC((__int64)&v17);
  return (unsigned int)v8;
}
