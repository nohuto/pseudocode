/*
 * XREFs of sub_18006EC90 @ 0x18006EC90
 * Callers:
 *     sub_180088F70 @ 0x180088F70 (sub_180088F70.c)
 *     sub_1800D292C @ 0x1800D292C (sub_1800D292C.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_18006F32C @ 0x18006F32C (sub_18006F32C.c)
 *     sub_18006F480 @ 0x18006F480 (sub_18006F480.c)
 *     sub_18006F774 @ 0x18006F774 (sub_18006F774.c)
 *     sub_18006F8C0 @ 0x18006F8C0 (sub_18006F8C0.c)
 *     sub_18006FA40 @ 0x18006FA40 (sub_18006FA40.c)
 *     sub_18006FAA4 @ 0x18006FAA4 (sub_18006FAA4.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18009CFC8 @ 0x18009CFC8 (sub_18009CFC8.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800B9380 @ 0x1800B9380 (sub_1800B9380.c)
 *     sub_1800C19F4 @ 0x1800C19F4 (sub_1800C19F4.c)
 *     sub_1800C2ED4 @ 0x1800C2ED4 (sub_1800C2ED4.c)
 *     sub_1800C5204 @ 0x1800C5204 (sub_1800C5204.c)
 *     sub_1800C6D38 @ 0x1800C6D38 (sub_1800C6D38.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18006EC90(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r14d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  HWND Focus; // r13
  BOOL v17; // r15d
  __int64 v18; // rdx
  int v19; // eax
  DirectUI::DUIXmlParser *v20; // r12
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rbx
  int v24; // eax
  __int64 v25; // rcx
  DirectUI::Element *v26; // r15
  void *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r9
  void *v31; // rcx
  IUnknown *v32; // rcx
  DirectUI::Element *v33; // rbx
  unsigned __int16 v34; // ax
  __int64 v35; // r9
  _BYTE v36[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v37; // [rsp+34h] [rbp-CCh]
  BOOL v38; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct DirectUI::Element *v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v45[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v46[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *(_DWORD *)(a1 + 312) )
    return 2147500037LL;
  *(_DWORD *)(a1 + 312) = 1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180622670, a3, 1LL, v45);
  v5 = 0;
  DisableAnimations();
  SendMessageW(*(HWND *)(a1 + 72), 0xBu, 0LL, 0LL);
  v43 = *(DirectUI::Element **)(a1 + 104);
  v44 = 0;
  DirectUI::Element::StartDefer(v43, &v44);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v42);
  if ( v8 >= 0 )
  {
    v8 = sub_18006FAA4(a1 - 16, v42, &pv, v36);
    if ( v8 < 0 )
    {
LABEL_17:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      goto LABEL_18;
    }
    v37 = 0;
    v9 = sub_18006FA40(pv, 0LL);
    if ( v9 == *(_DWORD *)(a1 - 16 + 292) || (*(_BYTE *)(a1 + 296) & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 112);
      if ( v10 && !*(_DWORD *)(a1 + 288) )
      {
        v37 = 1;
        v35 = *(_QWORD *)(a1 + 304);
        if ( !v35 )
          v35 = *(_QWORD *)(a1 - 8);
        sub_18006F480(a1, v10, *(_QWORD *)(a1 + 120), v35, 0);
      }
      *(_DWORD *)(a1 + 288) = 1;
      sub_18006F32C(a1 - 16);
      goto LABEL_10;
    }
    *(_DWORD *)(a1 + 276) = v9;
    v37 = 1;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(__int64, const IID *, void **))a2)(a2, &stru_1805FA7E8, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    v8 = sub_1800C2ED4(pv, v14, v15, &v41);
    if ( v8 < 0 )
    {
LABEL_53:
      sub_1800C6D38(a1 - 16, ppvOut);
      v31 = ppvOut;
      ppvOut = 0LL;
      if ( v31 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
LABEL_10:
      if ( v8 >= 0 )
      {
        if ( v36[0] )
        {
          EnableAnimations();
          v5 = 1;
        }
        if ( v37 )
        {
          ppvOut = 0LL;
          v32 = *(IUnknown **)(a1 + 304);
          if ( !v32 )
            v32 = *(IUnknown **)(a1 - 8);
          if ( IUnknown_QueryService(v32, &stru_1805F51F0, &stru_1805F54F0, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              0LL);
          sub_18006F8C0(*(_QWORD *)(a1 + 104), sub_1800971C0, 0LL);
          if ( ppvOut )
          {
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              1LL);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        if ( *(_DWORD *)(a1 + 184) )
          sub_1800B9380(a1 - 16, 0LL);
      }
      CoTaskMemFree(pv);
      goto LABEL_17;
    }
    Focus = GetFocus();
    v17 = IsChild(*(HWND *)(a1 + 72), Focus);
    v38 = v17;
    sub_18006F774(a1 - 16);
    DirectUI::Element::DestroyAll(*(DirectUI::Element **)(a1 + 104), 1);
    *(_QWORD *)(a1 + 128) = 0LL;
    sub_180071A98(a1 + 256);
    v18 = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 216) = v18;
    v19 = sub_18009CFC8();
    v20 = v41;
    if ( v19 )
    {
      v8 = DirectUI::DUIXmlParser::CreateElement(v41, L"main", *(struct DirectUI::Element **)(a1 + 104), 0LL, 0LL, &v41);
      if ( v8 >= 0 )
      {
        v21 = *(DirectUI::Element **)(a1 + 104);
        v22 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v21, v22);
        if ( Descendent )
        {
          v24 = DirectUI::DUIXmlParser::CreateElement(v20, L"FolderLayout", Descendent, 0LL, 0LL, &v41);
        }
        else
        {
          v33 = *(DirectUI::Element **)(a1 + 104);
          v34 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v33, v34);
          if ( Descendent )
          {
LABEL_34:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)sub_1800C6D7C(v25, 38234LL, v46) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v46) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            v26 = (DirectUI::Element *)sub_1800C19F4(a1 - 16);
            if ( v26 && (int)DirectUI::DUIXmlParser::CreateElement(v20, L"ViewLayout", v26, 0LL, 0LL, &v41) >= 0 )
              DirectUI::Element::SetID(v26, L"ViewLayoutContainer");
            sub_18006F8C0(Descendent, sub_180096D90, a1 - 16);
            sub_18006F8C0(*(_QWORD *)(a1 + 104), sub_180096D90, a1 - 16);
            v17 = v38;
            goto LABEL_43;
          }
          v24 = -2147467259;
        }
        if ( v24 >= 0 )
          goto LABEL_34;
      }
    }
    else
    {
      v8 = -2147467259;
    }
LABEL_43:
    v27 = *(void **)(a1 + 216);
    if ( v27 )
    {
      sub_1800A75B0(v27);
      *(_QWORD *)(a1 + 216) = 0LL;
    }
    *(_DWORD *)(a1 + 136) = 1;
    if ( (**(int (__fastcall ***)(__int64, void *, _QWORD *))v42)(v42, &unk_1805F6140, v45) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v45[0] + 24LL))(v45[0], a1 + 136);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v45[0] + 16LL))(v45[0]);
    }
    *(_DWORD *)(a1 + 140) = 1;
    LOBYTE(v28) = 1;
    sub_1800C5204(a1 - 16, v28);
    sub_18006F32C(a1 - 16);
    v29 = *(_QWORD *)(a1 + 112);
    if ( v29 )
    {
      v30 = *(_QWORD *)(a1 + 304);
      if ( !v30 )
        v30 = *(_QWORD *)(a1 - 8);
      sub_18006F480(a1, v29, *(_QWORD *)(a1 + 120), v30, 0);
    }
    *(_DWORD *)(a1 + 288) = 1;
    if ( v17 && IsChild(*(HWND *)(a1 + 72), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v20);
    v5 = 0;
    goto LABEL_53;
  }
LABEL_18:
  if ( *(_DWORD *)(a1 + 280) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v6, &unk_180622E30, v7, 1LL, v45);
    sub_18006F8C0(*(_QWORD *)(a1 + 104), sub_18002FCC0, 0LL);
    *(_DWORD *)(a1 + 292) = 1;
  }
  else if ( *(_DWORD *)(a1 + 284) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v6, &unk_180622FF0, v7, 1LL, v45);
    sub_18006F8C0(*(_QWORD *)(a1 + 104), sub_1801058E0, 0LL);
  }
  *(_QWORD *)(a1 + 280) = 0LL;
  sub_18006F2FC(&v43);
  SendMessageW(*(HWND *)(a1 + 72), 0xBu, 1uLL, 0LL);
  if ( !v5 )
    EnableAnimations();
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v11, &unk_180621300, v12, 1LL, v45);
  *(_DWORD *)(a1 + 312) = 0;
  sub_18006F2FC(&v43);
  return (unsigned int)v8;
}
