/*
 * XREFs of ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x1802868CC
 * Callers:
 *     SHLimitInputEditWithFlags @ 0x180286F80 (SHLimitInputEditWithFlags.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SetWindowSubclass @ 0x180078580 (SetWindowSubclass.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

BOOL __fastcall CInputLimiter::SubclassEditControl(DWORD_PTR dwRefData, HWND hWnd, const struct tagLIMITINPUT *a3)
{
  int v6; // ecx
  int v7; // eax
  const WCHAR *v8; // rcx
  unsigned int i; // esi
  WCHAR *v10; // rax
  unsigned int StringW; // eax
  unsigned int v12; // esi
  char *v13; // rax
  int v14; // edx
  const WCHAR *v15; // rcx
  unsigned int v16; // esi
  char *v17; // rax
  const WCHAR *v18; // rcx
  unsigned int v19; // esi
  char *v20; // rax
  __int64 v21; // rax
  HWND Parent; // rax
  int v23; // eax
  int v24; // eax

  if ( !IsWindow(hWnd) )
    return 0;
  *(_QWORD *)(dwRefData + 72) = hWnd;
  v6 = *((_DWORD *)a3 + 1);
  *(_DWORD *)(dwRefData + 4) = v6;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_DWORD *)a3 + 2);
    *(_DWORD *)(dwRefData + 8) = v7;
    if ( (v7 & 0x60) == 0x60 )
      return 0;
  }
  if ( (v6 & 8) != 0 )
    *(_QWORD *)(dwRefData + 16) = *((_QWORD *)a3 + 2);
  if ( (v6 & 2) != 0 )
  {
    if ( (*(_BYTE *)(dwRefData + 8) & 2) != 0 )
    {
      *(_QWORD *)(dwRefData + 24) = *((_QWORD *)a3 + 3);
    }
    else
    {
      v8 = (const WCHAR *)*((_QWORD *)a3 + 3);
      if ( v8 == (const WCHAR *)-1LL )
      {
        *(_DWORD *)(dwRefData + 96) |= 2u;
        *(_QWORD *)(dwRefData + 24) = -1LL;
      }
      else
      {
        if ( (unsigned __int64)v8 < 0x10000 )
        {
          if ( *(_QWORD *)(dwRefData + 16) )
          {
            for ( i = 64; ; i *= 2 )
            {
              v10 = (WCHAR *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(i, 2uLL));
              *(_QWORD *)(dwRefData + 24) = v10;
              if ( !v10 )
                break;
              StringW = LoadStringW(*(HINSTANCE *)(dwRefData + 16), *((_DWORD *)a3 + 6), v10, i);
              if ( !StringW )
                break;
              if ( StringW < i - 1 )
                goto LABEL_20;
              CZeroInitNew::operator delete(*(void **)(dwRefData + 24));
            }
          }
          return 0;
        }
        v12 = lstrlenW(v8) + 1;
        v13 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v12, 2uLL));
        *(_QWORD *)(dwRefData + 24) = v13;
        if ( !v13 )
          return 0;
        StringCchCopyW(v13, v12, *((char **)a3 + 3));
      }
    }
  }
LABEL_20:
  v14 = *(_DWORD *)(dwRefData + 4);
  if ( (v14 & 0x30) == 0 && (*(_BYTE *)(dwRefData + 8) & 0x10) == 0 )
    return 0;
  if ( (v14 & 0x10) != 0 )
  {
    v15 = (const WCHAR *)*((_QWORD *)a3 + 4);
    if ( v15 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x10u;
      *(_QWORD *)(dwRefData + 32) = -1LL;
    }
    else if ( (unsigned __int64)v15 >= 0x10000 )
    {
      v16 = lstrlenW(v15) + 1;
      v17 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v16, 2uLL));
      *(_QWORD *)(dwRefData + 32) = v17;
      if ( !v17 )
        return 0;
      StringCchCopyW(v17, v16, *((char **)a3 + 4));
      v14 = *(_DWORD *)(dwRefData + 4);
    }
    else
    {
      if ( !*(_QWORD *)(dwRefData + 16) )
        return 0;
      *(_QWORD *)(dwRefData + 32) = v15;
    }
  }
  if ( (v14 & 0x20) != 0 )
  {
    v18 = (const WCHAR *)*((_QWORD *)a3 + 5);
    if ( v18 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x20u;
      *(_QWORD *)(dwRefData + 40) = -1LL;
      goto LABEL_37;
    }
    if ( (unsigned __int64)v18 >= 0x10000 )
    {
      v19 = lstrlenW(v18) + 1;
      v20 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v19, 2uLL));
      *(_QWORD *)(dwRefData + 40) = v20;
      if ( v20 )
      {
        StringCchCopyW(v20, v19, *((char **)a3 + 5));
        v14 = *(_DWORD *)(dwRefData + 4);
        goto LABEL_37;
      }
    }
    else if ( *(_QWORD *)(dwRefData + 16) )
    {
      *(_QWORD *)(dwRefData + 40) = v18;
      goto LABEL_37;
    }
    return 0;
  }
LABEL_37:
  if ( (v14 & 0x40) != 0 )
  {
    v21 = *((_QWORD *)a3 + 6);
    *(_QWORD *)(dwRefData + 48) = v21;
    if ( v21 == -1 )
      *(_DWORD *)(dwRefData + 96) |= 0x40u;
  }
  if ( (v14 & 0x80u) == 0 )
    Parent = GetParent(*(HWND *)(dwRefData + 72));
  else
    Parent = (HWND)*((_QWORD *)a3 + 7);
  *(_QWORD *)(dwRefData + 56) = Parent;
  if ( *(_DWORD *)(dwRefData + 96) && !IsWindow(Parent) )
    return 0;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x100) != 0 )
    v23 = *((_DWORD *)a3 + 16);
  else
    v23 = 10000;
  *(_DWORD *)(dwRefData + 64) = v23;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x200) != 0 )
    v24 = *((_DWORD *)a3 + 17);
  else
    v24 = 500;
  *(_DWORD *)(dwRefData + 68) = v24;
  return SetWindowSubclass(hWnd, CInputLimiter::SubclassProc, 0LL, dwRefData);
}
