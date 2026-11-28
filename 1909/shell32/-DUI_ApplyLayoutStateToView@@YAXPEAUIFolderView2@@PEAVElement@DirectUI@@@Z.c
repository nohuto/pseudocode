/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18005E8C4
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800BA590 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800BA880 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18005EB40 (-GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_ApplyLayoutStateToView(struct IFolderView2 *a1, struct DirectUI::Element *a2)
{
  const struct DirectUI::PropertyInfo *v3; // rax
  int v4; // r8d
  unsigned int ColorFromValue; // r14d
  const struct DirectUI::PropertyInfo *v6; // rax
  int v7; // r8d
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 v10; // rax
  unsigned __int8 v11; // al
  int v12; // r8d
  int v13; // r12d
  unsigned int v14; // edi
  __int64 v15; // rax
  unsigned __int8 v16; // al
  int v17; // r8d
  int v18; // ebp
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF

  if ( ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v19) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 1LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 2LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 3LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 4LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL, 0LL);
    if ( a2 )
    {
      v3 = DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(a2, v3, v4);
      v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
      v8 = GetColorFromValue(a2, v6, v7);
      v9 = -1;
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v11 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v10 + 72LL))(v10, &off_18056B408);
      v13 = v11;
      if ( v11 )
        v9 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_18056B408, v12);
      v14 = -1;
      v15 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v16 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v15 + 72LL))(v15, &off_18056B438);
      v18 = v16;
      if ( v16 )
        v14 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_18056B438, v17);
      if ( ColorFromValue != -1 && v8 != -1 && (!v13 || v9 != -1) && (!v18 || v14 != -1) )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 1LL, ColorFromValue);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 2LL, v8);
        if ( v9 != -1 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 3LL, v9);
        if ( v14 != -1 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 4LL, v14);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
