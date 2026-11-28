/*
 * XREFs of sub_18032A0E4 @ 0x18032A0E4
 * Callers:
 *     sub_1803290C0 @ 0x1803290C0 (sub_1803290C0.c)
 *     sub_180329500 @ 0x180329500 (sub_180329500.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800F2CB0 @ 0x1800F2CB0 (sub_1800F2CB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1803299C4 @ 0x1803299C4 (sub_1803299C4.c)
 *     sub_180329BA0 @ 0x180329BA0 (sub_180329BA0.c)
 *     sub_180329CA4 @ 0x180329CA4 (sub_180329CA4.c)
 *     sub_180329D1C @ 0x180329D1C (sub_180329D1C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032A0E4(__int64 a1)
{
  int v2; // r15d
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  char v8; // bl
  __int64 v9; // r8
  DirectUI::Element *v10; // rbp
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  int v13; // eax
  int v14; // ecx
  unsigned __int16 v15; // ax
  char v16; // r14
  int v17; // edi
  __int64 v18; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v20; // rax
  _DWORD *Children; // rax
  DirectUI::Element **v22; // rcx
  int v23; // edi
  int v24; // ebx
  DirectUI::Value *v25; // rax
  DirectUI::Value *v26; // rdx
  DirectUI::Value *v27; // rax
  int v28; // ecx
  DirectUI::Element *v29; // rdx
  __int64 v30; // r8
  DirectUI::Value *v32; // [rsp+20h] [rbp-38h] BYREF
  __int64 v33; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v34; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v33 = a1;
  v34 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v34);
  if ( !*(_QWORD *)(a1 + 296) )
  {
    v3 = StrToID(L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
    if ( Descendent )
    {
      v5 = StrToID(L"CPLink");
      *(_QWORD *)(a1 + 296) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  if ( !*(_QWORD *)(a1 + 304) )
  {
    v6 = StrToID(L"CategoryList");
    *(_QWORD *)(a1 + 304) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
  }
  v7 = *(_DWORD *)(a1 + 264);
  v8 = 1;
  if ( v7 == 1 || *(_DWORD *)(a1 + 268) == 1 && v7 == 2 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 304), 1);
    DirectUI::Element::SetAlpha(*(DirectUI::Element **)(a1 + 304), 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 304), -3);
  }
  if ( *(_DWORD *)(a1 + 264) == 2 || (v2 = sub_180329BA0(a1, *(_BYTE *)(a1 + 272)), v2 >= 0) )
  {
    if ( !*(_BYTE *)(a1 + 275) )
      v2 = sub_1803299C4(a1, 0);
  }
  v10 = *(DirectUI::Element **)(a1 + 288);
  if ( v10
    || (v11 = StrToID(L"NavPanel"),
        v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11),
        *(_QWORD *)(a1 + 288) = v12,
        (v10 = v12) != 0LL) )
  {
    v13 = *(_DWORD *)(a1 + 264);
    v14 = *(_DWORD *)(a1 + 268);
    if ( v13 == v14 || v14 == 1 && v13 == 2 || v14 == 2 && v13 == 1 )
    {
      v25 = *(DirectUI::Value **)(a1 + 360);
      if ( !v25 )
      {
        v25 = (DirectUI::Value *)sub_180040F50(0x20uLL);
        v32 = v25;
        if ( v25 )
        {
          *(_QWORD *)v25 = off_1805A8FA8;
          *((_QWORD *)v25 + 1) = &off_1805A8FD8;
          *((_QWORD *)v25 + 2) = 0LL;
          *((_BYTE *)v25 + 24) = 0;
          *((_DWORD *)v25 + 7) = 1;
        }
        *(_QWORD *)(a1 + 360) = v25;
      }
      v26 = *(DirectUI::Value **)(a1 + 368);
      if ( !v26 )
      {
        v27 = (DirectUI::Value *)sub_180040F50(0x20uLL);
        v26 = v27;
        v32 = v27;
        if ( v27 )
        {
          *((_QWORD *)v27 + 1) = off_1805B16A8;
          *(_QWORD *)v27 = off_1805A8FA8;
          *((_QWORD *)v27 + 1) = &off_1805A8FD8;
          *((_QWORD *)v27 + 2) = 0LL;
          *((_BYTE *)v27 + 24) = 0;
          *((_DWORD *)v27 + 7) = 1;
        }
        else
        {
          v26 = 0LL;
        }
        *(_QWORD *)(a1 + 368) = v26;
        v25 = *(DirectUI::Value **)(a1 + 360);
      }
      if ( !v25 || !v26 )
      {
        v2 = -2147024882;
        goto LABEL_61;
      }
      v28 = *(_DWORD *)(a1 + 268);
      if ( v28 == 1 )
      {
        if ( *(_DWORD *)(a1 + 264) != 2 )
          goto LABEL_61;
        sub_180329D1C(a1, *(DirectUI::Element **)(a1 + 304), v9, (unsigned __int64)v25);
        sub_180329CA4(a1, *(DirectUI::Element **)(a1 + 320));
        v29 = *(DirectUI::Element **)(a1 + 328);
      }
      else
      {
        if ( v28 != 2 || *(_DWORD *)(a1 + 264) != 1 )
          goto LABEL_61;
        sub_180329D1C(a1, *(DirectUI::Element **)(a1 + 320), v9, (unsigned __int64)v25);
        sub_180329D1C(a1, *(DirectUI::Element **)(a1 + 328), v30, *(_QWORD *)(a1 + 368));
        v29 = *(DirectUI::Element **)(a1 + 304);
      }
      sub_180329CA4(a1, v29);
      goto LABEL_61;
    }
    if ( *(_BYTE *)(a1 + 277) || v13 == 1 )
    {
      if ( !*(_QWORD *)(a1 + 344) )
      {
        v15 = StrToID(L"NavPanelContent");
        *(_QWORD *)(a1 + 344) = DirectUI::Element::FindDescendent(v10, v15);
        v10 = *(DirectUI::Element **)(a1 + 288);
      }
      v16 = *(_BYTE *)(a1 + 274);
      if ( v16 )
        v17 = (*(_BYTE *)(a1 + 276) != 0 ? 24576 : 12288) | 0x10000000;
      else
        v17 = 0;
      DirectUI::Element::SetAnimation(v10, v17);
      DirectUI::Element::SetAnimation(*(DirectUI::Element **)(a1 + 344), v17);
      DirectUI::Element::SetAnimation((DirectUI::Element *)a1, v17);
      if ( v16 && (qword_1806DA480 & 1) != 0 )
        sub_1802019B4(v18, &stru_180622D90, 1LL);
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v20 = DirectUI::Element::GetParent(Parent);
      v32 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v20, &v32);
      if ( Children )
      {
        v22 = (DirectUI::Element **)(Children + 2);
        if ( (*Children & 0x10000000) != 0 )
          v22 = (DirectUI::Element **)*v22;
        if ( !v16 || *(_DWORD *)(a1 + 268) == 2 )
          v8 = 0;
        DirectUI::Element::SetAnimation(v22[1], v8 != 0 ? 0x10001000 : 0);
      }
      if ( v32 )
        DirectUI::Value::Release(v32);
    }
    v23 = sub_1800F2CB0(200);
    v24 = sub_1800F2CB0(10);
    DirectUI::Element::SetWidth((DirectUI::Element *)a1, v23);
    DirectUI::Element::SetMinSize((DirectUI::Element *)a1, v23, v24);
  }
LABEL_61:
  sub_18006F2FC((__int64)&v33);
  return (unsigned int)v2;
}
