/*
 * XREFs of sub_180104514 @ 0x180104514
 * Callers:
 *     sub_1801044B0 @ 0x1801044B0 (sub_1801044B0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1801048B8 @ 0x1801048B8 (sub_1801048B8.c)
 *     sub_18010492C @ 0x18010492C (sub_18010492C.c)
 *     sub_180104984 @ 0x180104984 (sub_180104984.c)
 *     sub_1801049E0 @ 0x1801049E0 (sub_1801049E0.c)
 *     sub_180104B2C @ 0x180104B2C (sub_180104B2C.c)
 *     sub_180104B8C @ 0x180104B8C (sub_180104B8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180104514(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int v6; // ebx
  DirectUI::Element *v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  __int64 v20; // rdi
  int (__fastcall *v21)(void *, __int64 *); // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  __int64 v24; // rbx
  __int64 v26; // [rsp+30h] [rbp-40h] BYREF
  struct DirectUI::Element *v27; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::DUIXmlParser *v29; // [rsp+48h] [rbp-28h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h] BYREF
  int v31; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-10h] BYREF

  v5 = 1;
  v6 = sub_1800B67C0(hInstance, 0x1Au, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)&v29);
  if ( v6 >= 0 )
  {
    v27 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v29, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)a1, 0LL, &v27);
    v7 = 0LL;
    ulCookie = 0LL;
    sub_18008B370(&ulCookie);
    v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 200), &stru_1805F6420, &stru_1805F6420, &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v31) < 0 || (v31 & 0x2000) == 0 )
        v5 = 0;
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v26) >= 0 )
      {
        v8 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v27, v8);
        v10 = (DirectUI::Element *)sub_18010492C(Descendent);
        v7 = v10;
        if ( v5 )
          DirectUI::Element::SetDirection(v10, 0);
        v11 = StrToID(L"SaveDialogFileName");
        v12 = DirectUI::Element::FindDescendent(v27, v11);
        v13 = sub_180104B8C(v12);
        if ( (int)sub_1801048B8(v7, v26) >= 0 )
        {
          sub_180104B2C(v13, v26);
          sub_1801049E0(v13, L"SaveDialogLabel");
          sub_180104984(v13, L"FileNameControlHost");
        }
        *(_QWORD *)(a1 + 208) = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v26) >= 0 )
      {
        v14 = StrToID(L"FileTypeControlHost");
        v15 = DirectUI::Element::FindDescendent(v27, v14);
        v16 = (DirectUI::Element *)sub_18010492C(v15);
        v17 = v16;
        if ( v5 )
          DirectUI::Element::SetDirection(v16, 0);
        v18 = StrToID(L"SaveDialogFileType");
        v19 = DirectUI::Element::FindDescendent(v27, v18);
        v20 = sub_180104B8C(v19);
        if ( (int)sub_1801048B8(v17, v26) >= 0 )
        {
          sub_180104B2C(v20, v26);
          sub_1801049E0(v20, L"SaveDialogLabel");
          sub_180104984(v20, L"FileTypeControlHost");
        }
        *(_QWORD *)(a1 + 216) = v17;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v30 = 0LL;
      v21 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 128LL);
      sub_18001D3AC(&v30);
      if ( v21(ppvOut, &v30) >= 0 )
      {
        v22 = StrToID(L"FileProtectionControlHost");
        v23 = DirectUI::Element::FindDescendent(v27, v22);
        v24 = sub_18010492C(v23);
        sub_1801048B8(v24, v30);
        *(_QWORD *)(a1 + 224) = v24;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      sub_18001D3AC(&v30);
      v6 = DirectUI::Element::Add((DirectUI::Element *)a1, v27);
      if ( v6 >= 0 )
        SetFocus(*((HWND *)v7 + 26));
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
    DirectUI::DUIXmlParser::Destroy(v29);
  }
  return (unsigned int)v6;
}
