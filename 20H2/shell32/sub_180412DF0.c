/*
 * XREFs of sub_180412DF0 @ 0x180412DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180412DF0(__int64 a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // eax
  UINT v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r8d
  HWND v14; // r14
  WPARAM v15; // r15
  UINT v16; // esi
  HWND v17; // rax
  LPARAM lParam; // r9
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  UINT v23; // eax
  struct HGADGET__ *DisplayNode; // rax
  HWND Parent; // rax
  HWND v26; // rcx
  HWND v27; // rax
  POINT pt; // [rsp+30h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v30[4]; // [rsp+48h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a2 + 12) || !*(_QWORD *)(a1 + 224) || DirectUI::Element::IsDestroyed((DirectUI::Element *)a1) )
    goto LABEL_45;
  v4 = *(_DWORD *)(a2 + 16);
  if ( !v4 )
  {
    if ( (*(_BYTE *)(a1 + 300) & 2) != 0 )
      return;
    v11 = *(unsigned int *)(a2 + 20);
    if ( (unsigned int)v11 > 5 )
      goto LABEL_45;
    v12 = *(unsigned __int8 *)(a2 + 40);
    if ( !(_BYTE)v12 )
    {
      v13 = 0;
      goto LABEL_27;
    }
    v13 = v12 - 1;
    if ( (unsigned int)(v12 - 1) <= 2 )
    {
LABEL_27:
      v14 = *(HWND *)(a1 + 208);
      v15 = 0LL;
      v16 = dword_180642DC0[3 * v11 + v13];
      v17 = v14;
      lParam = *(unsigned __int16 *)(a2 + 32) | (*(unsigned __int16 *)(a2 + 36) << 16);
      if ( (_DWORD)v11 )
      {
        v19 = v11 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( !v21 )
            {
              v15 = *(unsigned int *)(a2 + 44);
              goto LABEL_42;
            }
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 == 1 )
                return;
LABEL_42:
              if ( v14 == v17 )
                CallWindowProcW(*(WNDPROC *)(a1 + 224), v17, v16, v15, lParam);
              else
                SendMessageW(*(HWND *)(a1 + 216), v16, v15, lParam);
LABEL_21:
              *(_BYTE *)(a2 + 8) = 1;
              return;
            }
          }
        }
        else
        {
          v23 = v16 + 2;
          if ( *(_DWORD *)(a2 + 48) != 1 )
            v23 = v16;
          v16 = v23;
        }
      }
      v15 = *(unsigned int *)(a2 + 44);
      pt.x = *(unsigned __int16 *)(a2 + 32);
      pt.y = WORD1(lParam);
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      GetGadgetRect(DisplayNode, v30, 12LL);
      GetWindowRect(*(HWND *)(a1 + 216), &Rect);
      Parent = GetParent(*(HWND *)(a1 + 216));
      MapWindowPoints(0LL, Parent, (LPPOINT)&Rect, 2u);
      pt.x += Rect.left - v30[0];
      v26 = *(HWND *)(a1 + 208);
      pt.y += Rect.top - v30[1];
      GetWindowRect(v26, &rc);
      v27 = GetParent(*(HWND *)(a1 + 216));
      MapWindowPoints(0LL, v27, (LPPOINT)&rc, 2u);
      if ( PtInRect(&rc, pt) )
        MapWindowPoints(*(HWND *)(a1 + 216), *(HWND *)(a1 + 208), &pt, 1u);
      else
        v14 = *(HWND *)(a1 + 216);
      lParam = LOWORD(pt.x) | (unsigned __int64)(LOWORD(pt.y) << 16);
      v17 = *(HWND *)(a1 + 208);
      goto LABEL_42;
    }
LABEL_45:
    DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
    return;
  }
  if ( v4 != 1 )
    goto LABEL_45;
  if ( (*(_BYTE *)(a1 + 300) & 4) != 0 )
    return;
  v5 = *(_DWORD *)(a2 + 20);
  if ( v5 > 5 )
    goto LABEL_45;
  v6 = 0;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
              v6 = 262;
          }
          else
          {
            v6 = 261;
          }
        }
        else
        {
          v6 = 260;
        }
      }
      else
      {
        v6 = 258;
      }
    }
    else
    {
      v6 = 257;
    }
  }
  else
  {
    v6 = 256;
  }
  if ( !CallWindowProcW(
          *(WNDPROC *)(a1 + 224),
          *(HWND *)(a1 + 208),
          v6,
          *(unsigned __int16 *)(a2 + 32),
          *(unsigned int *)(a2 + 34)) )
    goto LABEL_21;
}
