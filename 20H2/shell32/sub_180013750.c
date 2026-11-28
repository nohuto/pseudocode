/*
 * XREFs of sub_180013750 @ 0x180013750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800138B4 @ 0x1800138B4 (sub_1800138B4.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DBAC @ 0x18011DBAC (sub_18011DBAC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021185C @ 0x18021185C (sub_18021185C.c)
 *     sub_1802119F0 @ 0x1802119F0 (sub_1802119F0.c)
 *     sub_180408750 @ 0x180408750 (sub_180408750.c)
 *     sub_18055ACF8 @ 0x18055ACF8 (sub_18055ACF8.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180013750(__int64 a1, HDC a2, tagRECT *a3, unsigned int a4, unsigned int a5)
{
  HDC v6; // r12
  __int64 v7; // rdi
  int v8; // r15d
  int v9; // ebx
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64); // rax
  int v12; // r14d
  int v13; // eax
  int v14; // r13d
  int v15; // ecx
  int left; // ebx
  int i; // r12d
  WCHAR *v18; // rbx
  int v20; // r8d
  int v21; // eax
  unsigned int v22; // r12d
  int v23; // r12d
  __int64 v24; // rdx
  HDC *v25; // r14
  UINT format; // eax
  UINT v27; // r14d
  COLORREF TextColor; // eax
  char v29; // [rsp+30h] [rbp-48h]
  int v30; // [rsp+34h] [rbp-44h]
  int v31; // [rsp+38h] [rbp-40h]
  HDC hdc; // [rsp+48h] [rbp-30h] BYREF
  __int64 v34; // [rsp+50h] [rbp-28h] BYREF
  tagRECT pv; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]

  v6 = a2;
  hdc = a2;
  v7 = a1;
  *(_QWORD *)&pv.left = a1;
  sub_1800138B4();
  v8 = 0;
  v9 = *(_DWORD *)(v7 + 388) + *(_DWORD *)(v7 + 380);
  v30 = v9;
  v10 = *(_QWORD *)(v7 + 344);
  v11 = (__int64 (__fastcall *)(__int64))qword_1806D5A58;
  if ( qword_1806D5A58 == -1 )
  {
    sub_18008B168(&qword_1806D5A58, "ImageList_GetImageCount");
    v11 = (__int64 (__fastcall *)(__int64))qword_1806D5A58;
  }
  if ( v11 )
    v12 = v11(v10);
  else
    v12 = 0;
  v29 = 0;
  v13 = *(_DWORD *)(v7 + 396);
  if ( v13 <= 0 )
  {
    if ( v13 == -1 )
    {
      v20 = *(_DWORD *)(v7 + 388);
      if ( a3->right - a3->left < v12 * *(_DWORD *)(v7 + 380) + v20 * (v12 - 1) )
      {
        v12 = (v20 + a3->right - a3->left) / v9;
        v29 = 1;
        *(_BYTE *)(v7 + 408) = 1;
        if ( v12 > 1 )
          --v12;
      }
    }
  }
  else
  {
    if ( v13 >= v12 )
      v13 = v12;
    v12 = v13;
  }
  v14 = v12;
  if ( v12 <= *(_DWORD *)(v7 + 400) )
    v14 = *(_DWORD *)(v7 + 400);
  v15 = (a3->bottom - a3->top - *(_DWORD *)(v7 + 384)) / 2;
  v31 = v15;
  if ( a5 )
  {
    v8 = v9 * v14;
    if ( *(_BYTE *)(v7 + 377) )
      v8 = -v8;
  }
  else
  {
    left = a3->left;
    if ( *(_BYTE *)(v7 + 377) )
    {
      if ( *(_BYTE *)(v7 + 376) && v12 == 1 )
      {
        if ( left <= a3->right - *(_DWORD *)(v7 + 380) )
          left = a3->right - *(_DWORD *)(v7 + 380);
      }
      else
      {
        left = a3->right - *(_DWORD *)(v7 + 380);
      }
      v34 = 0LL;
      sub_18001D3AC(&v34);
      v21 = sub_18021185C(*(_QWORD *)(v7 + 344), &v34);
      v22 = v21;
      if ( v21 < 0 )
      {
        sub_18006CA9C(retaddr, 3029LL, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v21);
        sub_18001D3AC(&v34);
        return v22;
      }
      v23 = 0;
      if ( v12 > 0 )
      {
        do
        {
          sub_1802119F0(v34, v23, (_DWORD)hdc, left + v8, a3->top + v31, 1);
          v8 -= v30;
          ++v23;
        }
        while ( v23 < v12 );
        v7 = *(_QWORD *)&pv.left;
      }
      sub_18001D3AC(&v34);
    }
    else
    {
      for ( i = 0; i < v12; v15 = v31 )
      {
        sub_18055ACF8(*(_QWORD *)(v7 + 344), i, (_DWORD)hdc, left + v8, v15 + a3->top, 0);
        v8 += v30;
        ++i;
      }
    }
    v6 = hdc;
  }
  v18 = 0LL;
  hdc = 0LL;
  if ( v12 == 1 && (*(_BYTE *)(v7 + 392) & 2) == 0 && (v24 = *(_QWORD *)(v7 + 360)) != 0 )
  {
    sub_18004D410(&v34, v24, -1LL);
    sub_180058D2C(&hdc, v34);
    v34 = 0LL;
    v18 = (WCHAR *)hdc;
  }
  else
  {
    if ( !v29 )
      goto LABEL_17;
    v25 = (HDC *)sub_18011DBAC(&pv, &unk_180632C60, -1LL);
    if ( &hdc != v25 )
    {
      sub_180058D2C(&hdc, *v25);
      *v25 = 0LL;
      v18 = (WCHAR *)hdc;
    }
    if ( *(_QWORD *)&pv.left )
      CoTaskMemFree(*(LPVOID *)&pv.left);
  }
  if ( !v18 )
  {
LABEL_17:
    if ( a5 )
    {
      if ( v14 )
      {
        a3->right = a3->left + *(_DWORD *)(v7 + 380) * v14 + *(_DWORD *)(v7 + 388) * (v14 - 1);
        a3->bottom = *(_DWORD *)(v7 + 384);
      }
      else
      {
        a3->right = 0;
        a3->bottom = 0;
      }
    }
    goto LABEL_18;
  }
  CopyRect(&pv, a3);
  if ( *(_BYTE *)(v7 + 377) )
    pv.right += v8;
  else
    pv.left += v8;
  format = sub_180408750(v7, a4, a5, v6);
  v27 = format;
  if ( (*(_DWORD *)(v7 + 144) & 0x100) != 0 )
  {
    TextColor = GetTextColor(v6);
    DUIDrawShadowText(v6, v18, 0xFFFFFFFFLL, &pv, v27, TextColor);
  }
  else
  {
    DrawTextW(v6, v18, -1, &pv, format);
  }
  if ( a5 )
  {
    pv.left = a3->left;
    CopyRect(a3, &pv);
  }
LABEL_18:
  if ( v18 )
    CoTaskMemFree(v18);
  return 0LL;
}
