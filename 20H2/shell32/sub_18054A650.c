/*
 * XREFs of sub_18054A650 @ 0x18054A650
 * Callers:
 *     sub_1805513E0 @ 0x1805513E0 (sub_1805513E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180542EF8 @ 0x180542EF8 (sub_180542EF8.c)
 *     sub_1805472F0 @ 0x1805472F0 (sub_1805472F0.c)
 *     sub_180547CF0 @ 0x180547CF0 (sub_180547CF0.c)
 *     sub_1805480B8 @ 0x1805480B8 (sub_1805480B8.c)
 *     sub_18054816C @ 0x18054816C (sub_18054816C.c)
 *     sub_180549C98 @ 0x180549C98 (sub_180549C98.c)
 */

__int64 __fastcall sub_18054A650(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned int v5; // r15d
  __int16 v6; // ax
  __m128i *v7; // r14
  __m128i v8; // xmm6
  __int16 v9; // r13
  __int64 v10; // rdx
  DWORD v11; // r12d
  COLORREF SysColor; // eax
  WPARAM v13; // r8
  HWND v14; // rcx
  HDC v15; // rdx
  int v16; // ecx
  int v17; // r14d
  HWND v18; // rcx
  HDC v19; // rdx
  int right; // r8d
  __int64 v21; // rax
  __int16 v22; // r12
  void *v23; // rcx
  _QWORD *v24; // r15
  LONG v25; // eax
  DWORD v26; // eax
  int v27; // eax
  bool v28; // zf
  WPARAM v29; // r8
  HWND v30; // rcx
  int v31; // edx
  __int64 v32; // rax
  DWORD v33; // eax
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // r14d
  void *v39; // rcx
  DWORD v40; // eax
  __int64 v41; // rax
  DWORD v42; // eax
  __int64 v43; // rcx
  HWND v44; // rdx
  HWND v45; // rcx
  int v46; // ebx
  __m128i v48; // [rsp+48h] [rbp-C0h] BYREF
  tagRECT pColor; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v50; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-90h] BYREF
  _WORD lParam[264]; // [rsp+88h] [rbp-80h] BYREF

  v3 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a2 + 24) == 1 )
    return 48;
  if ( *(_DWORD *)(a2 + 24) == 3 )
  {
    if ( *(_QWORD *)(a1 + 104) )
    {
      v44 = *(HWND *)(a1 + 112);
      if ( !v44 )
        return v5;
      v45 = *(HWND *)(a1 + 16);
      *(_QWORD *)&pColor.left = 0LL;
      MapWindowPoints(v45, v44, (LPPOINT)&pColor, 1u);
      OffsetWindowOrgEx(*(HDC *)(a2 + 32), pColor.left, pColor.top, (LPPOINT)&pColor);
      v46 = SendMessageW(*(HWND *)(a1 + 112), 0x14u, *(_QWORD *)(a2 + 32), 0LL);
      SetWindowOrgEx(*(HDC *)(a2 + 32), pColor.left, pColor.top, 0LL);
      if ( !v46 )
        return v5;
    }
    else
    {
      GetClientRect(*(HWND *)(a1 + 16), &Rect);
      *(_DWORD *)(a2 + 116) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 88LL);
      api_ms_win_shlwapi_ie_l1_1_0_197(
        *(_QWORD *)(a2 + 32),
        &Rect,
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 88LL));
    }
    return 4;
  }
  if ( *(_DWORD *)(a2 + 24) != 65537 )
  {
    if ( *(_DWORD *)(a2 + 24) != 65538 || (*(_BYTE *)(a1 + 120) & 2) == 0 )
      return v5;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, *(unsigned int *)(a2 + 56));
    v7 = (__m128i *)(a2 + 40);
    v8 = *(__m128i *)(a2 + 40);
    v9 = v6;
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL);
    v50 = v8;
    v11 = *(_DWORD *)(v10 + 96);
    if ( *(_DWORD *)(v10 + 108) )
    {
      if ( (*(_BYTE *)(a2 + 64) & 0x41) == 0 )
      {
LABEL_12:
        v13 = *(int *)(a1 + 60);
        v14 = *(HWND *)(a1 + 16);
        lParam[0] = 0;
        SendMessageW(v14, 0x44Bu, v13, (LPARAM)lParam);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 108LL) || lParam[0])
          && (*(_BYTE *)(a1 + 120) & 1) != 0
          && *(_DWORD *)(a1 + 60) == *(_DWORD *)(a2 + 56) )
        {
          sub_180547CF0(
            a1,
            *(HDC *)(a2 + 32),
            (LONG *)(a2 + 40),
            (*(_BYTE *)(a2 + 64) & 0xC0) != 0,
            *(_DWORD *)(a2 + 64) & 1);
        }
        if ( (v9 & 0x20) != 0 )
        {
          v15 = *(HDC *)(a2 + 32);
          v50.m128i_i32[2] = v50.m128i_i32[0] + v50.m128i_i32[3] - v50.m128i_i32[1];
          sub_18054816C(a1, v15, *(void **)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 48LL), &v50, 97, v11, 0LL);
          v8 = *v7;
          v50 = *v7;
        }
        if ( (v9 & 8) != 0 )
        {
          pColor.left = v11;
          if ( *(_QWORD *)(a1 + 104) )
          {
            v16 = *(_DWORD *)(a2 + 64);
            v17 = 4;
            if ( (v16 & 4) == 0 )
            {
              if ( (v16 & 0x48) == 0x48 )
              {
                v17 = 6;
              }
              else if ( (v16 & 0x40) != 0 )
              {
                v17 = 2;
              }
              else
              {
                v17 = 1;
                if ( (v16 & 8) != 0 )
                  v17 = 5;
              }
            }
            GetThemeColor(*(HTHEME *)(a1 + 104), 0, v17, 3803, (COLORREF *)&pColor);
          }
          v18 = *(HWND *)(a1 + 16);
          v48 = v8;
          GetClientRect(v18, &Rect);
          v19 = *(HDC *)(a2 + 32);
          right = _mm_cvtsi128_si32(_mm_srli_si128(v8, 8));
          v21 = *(_QWORD *)(a1 + 40);
          if ( Rect.right < right )
            right = Rect.right;
          v48.m128i_i32[2] = right;
          v48.m128i_i32[0] = right - *(_DWORD *)(*(_QWORD *)(v21 + 280) + 12LL);
          sub_1805480B8(a1, v19, (__int64)&v48, pColor.left);
        }
        if ( !*(_QWORD *)(a1 + 104) )
          sub_180549C98(a1, *(HDC *)(a2 + 32), *(_DWORD *)(a2 + 56), v50.m128i_i32, v9);
        return v5;
      }
      if ( !*(_QWORD *)(a1 + 104) )
      {
        SysColor = GetSysColor(13);
        sub_180542EF8(*(HDC *)(a2 + 32), (LONG *)(a2 + 40), SysColor);
        goto LABEL_12;
      }
    }
    if ( (*(_BYTE *)(a2 + 64) & 0x41) != 0 )
      v11 = GetSysColor(14);
    goto LABEL_12;
  }
  if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, *(unsigned int *)(a2 + 56));
    if ( *(_QWORD *)(a2 + 56) == -1LL )
    {
      v23 = *(void **)(a1 + 104);
      v24 = (_QWORD *)(a2 + 40);
      if ( v23 )
      {
        DrawThemeBackground(v23, *(HDC *)(a2 + 32), 2, 0, (LPCRECT)(a2 + 40), 0LL);
      }
      else
      {
        v25 = HIDWORD(*v24) + 3;
        pColor = *(tagRECT *)v24;
        pColor.top = v25;
        pColor.right -= GetSystemMetrics(45);
        pColor.left += GetSystemMetrics(45);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 108LL) )
        {
          pColor.bottom = pColor.top + 1;
          v26 = GetSysColor(16);
          api_ms_win_shlwapi_ie_l1_1_0_197(*(_QWORD *)(a2 + 32), &pColor, v26);
        }
        else
        {
          DrawEdge(*(HDC *)(a2 + 32), &pColor, 6u, 2u);
        }
        sub_180549C98(a1, *(HDC *)(a2 + 32), -1, (int *)(a2 + 40), v22);
      }
      v5 = 4;
    }
    else
    {
      *(_DWORD *)(a2 + 104) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 96LL);
      if ( (v22 & 0x800) != 0 )
        *(_DWORD *)(a2 + 104) = GetSysColor(16);
      *(_DWORD *)(a2 + 136) += 4 - *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 16LL);
      if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 108LL)
        || GetSystemMetrics(4096)
        || GetSystemMetrics(8193) )
      {
        v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 88LL);
      }
      else
      {
        v27 = -1;
      }
      *(_DWORD *)(a2 + 116) = v27;
      if ( *(_QWORD *)(a1 + 104) )
        v28 = (v22 & 8) == 0;
      else
        v28 = (*(_BYTE *)(a1 + 120) & 0x10) == 0;
      if ( !v28 )
        *(_DWORD *)(a2 + 136) -= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 12LL);
      v29 = *(int *)(a1 + 60);
      v30 = *(HWND *)(a1 + 16);
      lParam[0] = 0;
      SendMessageW(v30, 0x44Bu, v29, (LPARAM)lParam);
      v31 = *(_DWORD *)(a1 + 120);
      if ( (v31 & 1) == 0
        || *(_DWORD *)(a1 + 60) != *(_DWORD *)(a2 + 56)
        || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 108LL)
        || lParam[0] )
      {
        v32 = *(_QWORD *)(a1 + 104);
        if ( !v32 )
        {
          v32 = 0LL;
          if ( (*(_BYTE *)(a2 + 64) & 0x49) != 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 108LL) )
            {
              v33 = GetSysColor(29);
              v34 = 29;
            }
            else
            {
              v33 = GetSysColor(13);
              v34 = 13;
            }
            *(_DWORD *)(a2 + 124) = v33;
            *(_DWORD *)(a2 + 116) = GetSysColor(v34);
            *(_DWORD *)(a2 + 104) = GetSysColor(14);
            v5 = 0x20000;
            v31 = *(_DWORD *)(a1 + 120);
            v32 = *(_QWORD *)(a1 + 104);
          }
        }
        if ( (v31 & 8) != 0 )
        {
          v35 = *(_DWORD *)(a2 + 64);
          if ( !v32 )
          {
            v35 |= 4u;
            *(_DWORD *)(a2 + 64) = v35;
          }
          *(_DWORD *)(a2 + 104) = *(_DWORD *)(a2 + 116);
          if ( (v35 & 0x40) != 0 )
            v5 |= 0x100000u;
        }
        if ( (v22 & 0x400) != 0 && (*(_BYTE *)(a2 + 64) & 0x49) == 0 )
        {
          v28 = *(_QWORD *)(a1 + 104) == 0LL;
          v36 = *(_QWORD *)(a1 + 40);
          v50 = *(__m128i *)(a2 + 40);
          v37 = *(_QWORD *)(v36 + 280);
          v38 = *(_DWORD *)(v37 + 92);
          if ( !v28 )
            v38 = 2;
          if ( *(_DWORD *)(v37 + 108) )
            v50.m128i_i32[2] = v50.m128i_i32[0] + 5 + sub_1805472F0(*(HWND *)(a1 + 16));
          else
            *(_DWORD *)(a2 + 116) = -1;
          api_ms_win_shlwapi_ie_l1_1_0_197(*(_QWORD *)(a2 + 32), &v50, v38);
        }
        if ( (v22 & 0x2000) != 0 && (*(_BYTE *)(a2 + 64) & 0x49) == 0 )
        {
          v39 = *(void **)(a1 + 104);
          if ( v39 )
          {
            DrawThemeBackground(v39, *(HDC *)(a2 + 32), 1, 0, (LPCRECT)(a2 + 40), 0LL);
            v5 |= 0x400000u;
          }
          else
          {
            *(_DWORD *)(a2 + 116) = -1;
            v40 = GetSysColor(24);
            api_ms_win_shlwapi_ie_l1_1_0_197(*(_QWORD *)(a2 + 32), a2 + 40, v40);
            *(_DWORD *)(a2 + 104) = GetSysColor(23);
          }
        }
        if ( !*(_QWORD *)(a1 + 104) )
          v5 |= 0x50000u;
      }
      else
      {
        LOBYTE(v3) = (*(_BYTE *)(a2 + 64) & 0xC0) != 0;
        sub_180547CF0(a1, *(HDC *)(a2 + 32), (LONG *)(a2 + 40), v3, *(_DWORD *)(a2 + 64) & 1);
        v5 = 4;
      }
    }
  }
  else
  {
    v41 = *(_QWORD *)(a1 + 40);
    if ( (*(_DWORD *)(v41 + 336) & 0x8000) != 0 )
      v42 = *(_DWORD *)(*(_QWORD *)(v41 + 280) + 96LL);
    else
      v42 = GetSysColor(16);
    *(_DWORD *)(a2 + 104) = v42;
    v43 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL);
    if ( (*(_DWORD *)(v43 + 104) || *(_DWORD *)(v43 + 108)) && (*(_BYTE *)(a2 + 64) & 0x49) != 0 )
    {
      *(_DWORD *)(a2 + 124) = GetSysColor(13);
      *(_DWORD *)(a2 + 116) = GetSysColor(13);
      *(_DWORD *)(a2 + 104) = GetSysColor(14);
      if ( !*(_QWORD *)(a1 + 104) )
        v5 = 458752;
    }
  }
  v5 |= 0x80010u;
  return v5;
}
