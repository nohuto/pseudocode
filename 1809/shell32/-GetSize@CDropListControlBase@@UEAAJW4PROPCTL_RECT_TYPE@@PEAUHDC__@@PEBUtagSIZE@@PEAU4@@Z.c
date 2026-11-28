/*
 * XREFs of ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802B8940
 * Callers:
 *     ?GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180126A20 (-GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800109E0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropListControlBase::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, int *a5)
{
  unsigned int v7; // r12d
  HDC DC; // rbx
  CPropertyControlBase *v9; // r15
  HFONT v10; // rdx
  HGDIOBJ v11; // r13
  HFONT Font; // rax
  unsigned int v13; // edi
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  WCHAR *v19; // rcx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v24; // [rsp+30h] [rbp-30h]
  LPCWSTR lpchText; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-18h] BYREF

  v7 = 1;
  *a5 = 0;
  a5[1] = 0;
  if ( a3 )
    DC = a3;
  else
    DC = GetDC(0LL);
  if ( DC )
  {
    v26 = 0;
    v9 = (CPropertyControlBase *)(a1 - 64);
    if ( (*(int (__fastcall **)(CPropertyControlBase *, unsigned int *))(*(_QWORD *)v9 + 256LL))(v9, &v26) >= 0 )
    {
      v11 = 0LL;
      if ( DC != a3 )
      {
        Font = CPropertyControlBase::GetFont(v9, v10);
        v11 = SelectObject(DC, Font);
      }
      v13 = 0;
      do
      {
        if ( v13 >= v26 )
          break;
        v14 = *(_QWORD *)v9;
        lpchText = 0LL;
        v15 = (*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, LPCWSTR *))(v14 + 248))(v9, v13, &lpchText);
        v24 = v15;
        if ( v15 >= 0 )
        {
          *(_QWORD *)&rc.left = 0LL;
          *(_QWORD *)&rc.right = 0LL;
          DrawTextW(DC, lpchText, -1, &rc, 0xE20u);
          v16 = *a5;
          if ( *a5 <= rc.right - rc.left )
            v16 = rc.right - rc.left;
          v17 = rc.bottom - rc.top;
          *a5 = v16;
          v18 = a5[1];
          if ( v18 <= v17 )
            v18 = v17;
          v19 = (WCHAR *)lpchText;
          a5[1] = v18;
          CoTaskMemFree(v19);
          v15 = v24;
        }
        ++v13;
      }
      while ( v15 >= 0 );
      if ( DC != a3 )
        SelectObject(DC, v11);
    }
    v20 = 2 * GetSystemMetrics(7);
    v21 = GetSystemMetrics(45) + v20;
    *a5 += GetSystemMetrics(2) + v21;
    v22 = 2 * GetSystemMetrics(8);
    a5[1] += GetSystemMetrics(46) + v22;
    return 0;
  }
  return v7;
}
