/*
 * XREFs of sub_1803EE850 @ 0x1803EE850
 * Callers:
 *     sub_1803EC320 @ 0x1803EC320 (sub_1803EC320.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_18006E500 @ 0x18006E500 (sub_18006E500.c)
 *     sub_180087BC0 @ 0x180087BC0 (sub_180087BC0.c)
 *     sub_1800C49CC @ 0x1800C49CC (sub_1800C49CC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_180213FA8 @ 0x180213FA8 (sub_180213FA8.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 *     sub_1803B52D0 @ 0x1803B52D0 (sub_1803B52D0.c)
 *     sub_1803B5FC0 @ 0x1803B5FC0 (sub_1803B5FC0.c)
 *     sub_1803E9944 @ 0x1803E9944 (sub_1803E9944.c)
 *     sub_1803EBD58 @ 0x1803EBD58 (sub_1803EBD58.c)
 *     sub_1803EC26C @ 0x1803EC26C (sub_1803EC26C.c)
 *     sub_1803EC3CC @ 0x1803EC3CC (sub_1803EC3CC.c)
 *     sub_1803ECA98 @ 0x1803ECA98 (sub_1803ECA98.c)
 *     sub_1803EF6F4 @ 0x1803EF6F4 (sub_1803EF6F4.c)
 *     sub_1803EF790 @ 0x1803EF790 (sub_1803EF790.c)
 *     sub_1803EFAE8 @ 0x1803EFAE8 (sub_1803EFAE8.c)
 *     sub_1803EFC4C @ 0x1803EFC4C (sub_1803EFC4C.c)
 */

__int64 __fastcall sub_1803EE850(__int64 a1, HWND a2)
{
  _DWORD *v4; // r13
  HWND *v5; // rsi
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  HWND DlgItem; // r14
  SHSTOCKICONID v9; // ecx
  WPARAM *v10; // rsi
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  HWND v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // edx
  HWND v36; // rax
  tagRECT *v37; // rax
  int v38; // edx
  HWND v39; // rax
  unsigned int v40; // esi
  int v41; // r14d
  unsigned int v42; // eax
  unsigned int v43; // esi
  HWND v44; // rax
  HWND v45; // rsi
  UINT v46; // esi
  int *v47; // rsi
  __int64 v48; // r15
  HWND v49; // rax
  int v50; // eax
  UINT uFlags; // edx
  __int64 v52; // rax
  __int64 v53; // rax
  HWND v54; // rax
  __int64 v55; // rcx
  HWND v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  void *v60; // [rsp+20h] [rbp-60h]
  LPCWSTR lpString[2]; // [rsp+40h] [rbp-40h] BYREF
  UINT uElapse[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT v64; // [rsp+68h] [rbp-18h] BYREF

  sub_1803EC26C(a1, a2);
  v4 = (_DWORD *)(a1 + 140);
  *(_QWORD *)uElapse = 0LL;
  GetWindowRect(a2, (LPRECT)(a1 + 140));
  v5 = (HWND *)(a1 + 408);
  if ( (int)sub_180213FA8(a2, (HWND *)(a1 + 408)) >= 0 )
  {
    sub_1800C49CC(*v5);
    SendMessageW(*v5, 0x418u, 0LL, *(_DWORD *)(a1 + 148) - *v4);
  }
  v7 = *(unsigned int *)(a1 + 168);
  if ( (_DWORD)v7
    && (int)sub_180019B04(
              qword_1806D7E00,
              v7,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
              v60,
              (char *)lpString) >= 0 )
  {
    SetWindowTextW(a2, lpString[0]);
    LocalFree((HLOCAL)lpString[0]);
  }
  DlgItem = GetDlgItem(a2, 12297);
  GetClientRect(DlgItem, &Rect);
  v9 = *(_DWORD *)(a1 + 180);
  if ( v9 == -1 )
  {
    if ( !*(_DWORD *)(a1 + 172) )
      goto LABEL_14;
    v10 = (WPARAM *)(a1 + 184);
    v12 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v12 = Rect.bottom - Rect.top;
    v11 = sub_180087BC0((__int64)qword_1806D7E00, *(unsigned __int16 *)(a1 + 172), v12, v12, a1 + 184);
  }
  else
  {
    v10 = (WPARAM *)(a1 + 184);
    v11 = sub_180267BE8(v9, 0x100u, (HICON *)(a1 + 184));
  }
  if ( v11 >= 0 )
  {
    sub_1801CBCA8(a2, 12297, *v10);
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  uElapse[0] = -(Rect.right + *(_DWORD *)(a1 + 128));
LABEL_15:
  v13 = 1;
  v14 = *(_QWORD *)(a1 + 36) - 45LL;
  if ( *(_QWORD *)(a1 + 36) == 45LL )
    v14 = *(_QWORD *)(a1 + 44);
  if ( !v14 )
  {
    v15 = 0LL;
LABEL_23:
    sub_1803EFC4C(a1, a2, v15);
    goto LABEL_87;
  }
  v16 = *(_QWORD *)(a1 + 36) - 46LL;
  if ( *(_QWORD *)(a1 + 36) == 46LL )
    v16 = *(_QWORD *)(a1 + 44);
  if ( !v16 )
  {
    v15 = 1LL;
    goto LABEL_23;
  }
  v17 = *(_QWORD *)(a1 + 36) - 88LL;
  if ( *(_QWORD *)(a1 + 36) == 88LL )
    v17 = *(_QWORD *)(a1 + 44);
  if ( !v17 )
  {
    sub_1803EFAE8(a1);
LABEL_86:
    sub_1803ECA98(a1, a2);
    goto LABEL_87;
  }
  v18 = *(_QWORD *)(a1 + 36) - 84LL;
  if ( *(_QWORD *)(a1 + 36) == 84LL )
    v18 = *(_QWORD *)(a1 + 44);
  if ( !v18 )
    goto LABEL_85;
  v19 = *(_QWORD *)(a1 + 36) - 85LL;
  if ( *(_QWORD *)(a1 + 36) == 85LL )
    v19 = *(_QWORD *)(a1 + 44);
  if ( !v19 )
    goto LABEL_85;
  v20 = *(_QWORD *)(a1 + 36) - 86LL;
  if ( *(_QWORD *)(a1 + 36) == 86LL )
    v20 = *(_QWORD *)(a1 + 44);
  if ( !v20 )
    goto LABEL_85;
  v21 = *(_QWORD *)(a1 + 36) - 87LL;
  if ( *(_QWORD *)(a1 + 36) == 87LL )
    v21 = *(_QWORD *)(a1 + 44);
  if ( !v21 )
  {
LABEL_85:
    sub_1803EF790(a1, a2);
    goto LABEL_86;
  }
  v22 = *(_QWORD *)(a1 + 36) - 49LL;
  if ( *(_QWORD *)(a1 + 36) == 49LL )
    v22 = *(_QWORD *)(a1 + 44);
  if ( !v22 )
    goto LABEL_84;
  v23 = *(_QWORD *)(a1 + 36) - 50LL;
  if ( *(_QWORD *)(a1 + 36) == 50LL )
    v23 = *(_QWORD *)(a1 + 44);
  if ( !v23 )
    goto LABEL_84;
  v24 = *(_QWORD *)(a1 + 36) - 31LL;
  if ( *(_QWORD *)(a1 + 36) == 31LL )
    v24 = *(_QWORD *)(a1 + 44);
  if ( !v24 )
  {
LABEL_84:
    sub_1803EF6F4(a1);
    goto LABEL_87;
  }
  sub_18006E500(dword_1806DB600, 1u, 3);
  v25 = *(_QWORD *)(a1 + 36) - 131LL;
  if ( *(_QWORD *)(a1 + 36) == 131LL )
    v25 = *(_QWORD *)(a1 + 44);
  if ( v25 )
  {
    v26 = *(_QWORD *)(a1 + 36) - 130LL;
    if ( *(_QWORD *)(a1 + 36) == 130LL )
      v26 = *(_QWORD *)(a1 + 44);
    if ( v26 )
    {
      v27 = *(_QWORD *)(a1 + 36) - 132LL;
      if ( *(_QWORD *)(a1 + 36) == 132LL )
        v27 = *(_QWORD *)(a1 + 44);
      if ( v27 )
      {
        v28 = *(_QWORD *)(a1 + 36) - 133LL;
        if ( *(_QWORD *)(a1 + 36) == 133LL )
          v28 = *(_QWORD *)(a1 + 44);
        if ( v28 )
        {
          v29 = *(_QWORD *)(a1 + 36) - 134LL;
          if ( *(_QWORD *)(a1 + 36) == 134LL )
            v29 = *(_QWORD *)(a1 + 44);
          if ( v29 )
          {
            v30 = *(_QWORD *)(a1 + 36) - 135LL;
            if ( *(_QWORD *)(a1 + 36) == 135LL )
              v30 = *(_QWORD *)(a1 + 44);
            if ( v30 )
            {
              if ( !*(_QWORD *)(a1 + 192) )
                goto LABEL_87;
              goto LABEL_86;
            }
          }
        }
      }
    }
  }
  v31 = GetDlgItem(a2, 16978);
  if ( v31 )
  {
    v32 = *(_QWORD *)(a1 + 36) - 134LL;
    if ( *(_QWORD *)(a1 + 36) == 134LL )
      v32 = *(_QWORD *)(a1 + 44);
    if ( !v32 )
      goto LABEL_80;
    v33 = *(_QWORD *)(a1 + 36) - 135LL;
    if ( *(_QWORD *)(a1 + 36) == 135LL )
      v33 = *(_QWORD *)(a1 + 44);
    if ( !v33 )
      goto LABEL_80;
    v34 = *(_QWORD *)(a1 + 36) - 133LL;
    if ( *(_QWORD *)(a1 + 36) == 133LL )
      v34 = *(_QWORD *)(a1 + 44);
    if ( v34 )
      v35 = 5;
    else
LABEL_80:
      v35 = 0;
    ShowWindow(v31, v35);
  }
  sub_1803ECA98(a1, a2);
  v36 = GetDlgItem(a2, 6);
  if ( v36 )
  {
    SetFocus(v36);
    v13 = 0;
  }
LABEL_87:
  if ( *(_BYTE *)(a1 + 272) )
  {
    v37 = sub_1803EBD58(a1, &v64, a2, (__int64)uElapse, 16992);
    v38 = 16779;
  }
  else
  {
    v37 = sub_1803EBD58(a1, &v64, a2, (__int64)uElapse, 16779);
    v38 = 16992;
  }
  *(tagRECT *)lpString = *v37;
  v39 = GetDlgItem(a2, v38);
  ShowWindow(v39, 0);
  v40 = 0;
  v41 = uElapse[1];
  v64.left = (LONG)lpString[0];
  v64.top = uElapse[1] + HIDWORD(lpString[1]) + *(_DWORD *)(a1 + 132);
  v42 = *(_DWORD *)(a1 + 384);
  if ( v42 )
  {
    do
    {
      lpString[0] = (LPCWSTR)0x7800000078LL;
      sub_1803E9944(
        *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16 * (3LL * v40 + 18)),
        lpString,
        (_QWORD *)(48LL * v40 + a1 + 328));
      v42 = *(_DWORD *)(a1 + 384);
      ++v40;
    }
    while ( v40 < v42 );
  }
  v43 = 0;
  if ( v42 )
  {
    do
      sub_1803EC3CC(a1, v43++, a2, (__int64 *)&v64.left, (__int64)uElapse);
    while ( v43 < *(_DWORD *)(a1 + 384) );
    v41 = uElapse[1];
  }
  if ( (*(_BYTE *)(a1 + 24) & 8) != 0 )
  {
    if ( *(_DWORD *)(a1 + 112) )
    {
      lpString[0] = 0LL;
      if ( (int)sub_18001BEA0((__int64)hInstance, 16928LL, (__int64)lpString) >= 0 )
      {
        SetDlgItemTextW(a2, 16663, lpString[0]);
        LocalFree((HLOCAL)lpString[0]);
      }
    }
    CheckDlgButton(a2, 16663, *(_DWORD *)(a1 + 124) != 0);
  }
  else
  {
    v44 = GetDlgItem(a2, 16663);
    v45 = v44;
    if ( v44 )
    {
      ShowWindow(v44, 0);
      GetClientRect(v45, &v64);
      *(_DWORD *)(a1 + 152) -= v64.bottom + *(_DWORD *)(a1 + 132);
    }
  }
  v46 = uElapse[0];
  if ( uElapse[0] )
  {
    EnumChildWindows(a2, (WNDENUMPROC)sub_1803B5FA0, (int)uElapse[0]);
    if ( (GetWindowLongW(a2, -20) & 0x400000) == 0 )
      *(_DWORD *)(a1 + 148) += v46;
  }
  if ( v41 )
  {
    v47 = (int *)&unk_18063B650;
    v48 = 9LL;
    do
    {
      v49 = GetDlgItem(a2, *v47);
      if ( v49 )
        sub_1803B5FC0(v49, 0, v41);
      ++v47;
      --v48;
    }
    while ( v48 );
    *(_DWORD *)(a1 + 152) += v41;
  }
  v50 = sub_1803B52D0(a2, (_DWORD *)(a1 + 140), (__int64)&v64);
  uFlags = 6;
  if ( v50 )
    uFlags = 4;
  SetWindowPos(
    a2,
    0LL,
    v64.left,
    v64.top,
    *(_DWORD *)(a1 + 148) - *v4,
    *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 144),
    uFlags);
  v52 = *(_QWORD *)(a1 + 36) - 51LL;
  if ( *(_QWORD *)(a1 + 36) == 51LL )
    v52 = *(_QWORD *)(a1 + 44);
  if ( !v52 )
    goto LABEL_119;
  v53 = *(_QWORD *)(a1 + 36) - 60LL;
  if ( *(_QWORD *)(a1 + 36) == 60LL )
    v53 = *(_QWORD *)(a1 + 44);
  if ( !v53 )
  {
LABEL_119:
    v54 = GetDlgItem(a2, 6);
    if ( v54 )
    {
      SetFocus(v54);
      v13 = 0;
    }
  }
  v55 = *(_QWORD *)(a1 + 96);
  if ( v55 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v55 + 24LL))(v55, uElapse) >= 0 )
    *(_QWORD *)(a1 + 280) = SetTimer(a2, 1uLL, uElapse[0], 0LL);
  v56 = GetDlgItem(a2, 100);
  if ( v56 )
    SendMessageW(v56, 0x160Cu, 0LL, 1LL);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v57, &stru_1806227D0, v58, 1u, (PEVENT_DATA_DESCRIPTOR)&v64);
  return v13;
}
