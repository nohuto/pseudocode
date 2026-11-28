/*
 * XREFs of ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x180236E90
 * Callers:
 *     SHLimitInputEditWithFlags @ 0x1802374D0 (SHLimitInputEditWithFlags.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SetWindowSubclass @ 0x1800A5FA8 (SetWindowSubclass.c)
 */

BOOL __fastcall CInputLimiter::SubclassEditControl(DWORD_PTR dwRefData, HWND hWnd, const struct tagLIMITINPUT *a3)
{
  int v7; // ecx
  int v8; // eax
  const WCHAR *v9; // rcx
  unsigned int i; // esi
  WCHAR *v11; // rax
  unsigned int StringW; // eax
  unsigned int v13; // esi
  char *v14; // rax
  int v15; // edx
  const WCHAR *v16; // rcx
  unsigned int v17; // esi
  char *v18; // rax
  const WCHAR *v19; // rcx
  unsigned int v20; // esi
  char *v21; // rax
  __int64 v22; // rax
  HWND Parent; // rax
  int v24; // eax
  int v25; // eax

  if ( !IsWindow(hWnd) )
    return 0;
  *(_QWORD *)(dwRefData + 72) = hWnd;
  v7 = *((_DWORD *)a3 + 1);
  *(_DWORD *)(dwRefData + 4) = v7;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_DWORD *)a3 + 2);
    *(_DWORD *)(dwRefData + 8) = v8;
    if ( (v8 & 0x60) == 0x60 )
      return 0;
  }
  if ( (v7 & 8) != 0 )
    *(_QWORD *)(dwRefData + 16) = *((_QWORD *)a3 + 2);
  if ( (v7 & 2) != 0 )
  {
    if ( (*(_BYTE *)(dwRefData + 8) & 2) != 0 )
    {
      *(_QWORD *)(dwRefData + 24) = *((_QWORD *)a3 + 3);
    }
    else
    {
      v9 = (const WCHAR *)*((_QWORD *)a3 + 3);
      if ( v9 == (const WCHAR *)-1LL )
      {
        *(_DWORD *)(dwRefData + 96) |= 2u;
        *(_QWORD *)(dwRefData + 24) = -1LL;
      }
      else
      {
        if ( (unsigned __int64)v9 < 0x10000 )
        {
          if ( *(_QWORD *)(dwRefData + 16) )
          {
            for ( i = 64; ; i *= 2 )
            {
              v11 = (WCHAR *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(i, 2uLL));
              *(_QWORD *)(dwRefData + 24) = v11;
              if ( !v11 )
                break;
              StringW = LoadStringW(*(HINSTANCE *)(dwRefData + 16), *((_DWORD *)a3 + 6), v11, i);
              if ( !StringW )
                break;
              if ( StringW < i - 1 )
                goto LABEL_21;
              CZeroInitNew::operator delete(*(void **)(dwRefData + 24));
            }
          }
          return 0;
        }
        v13 = lstrlenW(v9) + 1;
        v14 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v13, 2uLL));
        *(_QWORD *)(dwRefData + 24) = v14;
        if ( !v14 )
          return 0;
        StringCchCopyW(v14, v13, *((char **)a3 + 3));
      }
    }
  }
LABEL_21:
  v15 = *(_DWORD *)(dwRefData + 4);
  if ( (v15 & 0x30) == 0 && (*(_BYTE *)(dwRefData + 8) & 0x10) == 0 )
    return 0;
  if ( (v15 & 0x10) != 0 )
  {
    v16 = (const WCHAR *)*((_QWORD *)a3 + 4);
    if ( v16 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x10u;
      *(_QWORD *)(dwRefData + 32) = -1LL;
    }
    else if ( (unsigned __int64)v16 >= 0x10000 )
    {
      v17 = lstrlenW(v16) + 1;
      v18 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v17, 2uLL));
      *(_QWORD *)(dwRefData + 32) = v18;
      if ( !v18 )
        return 0;
      StringCchCopyW(v18, v17, *((char **)a3 + 4));
      v15 = *(_DWORD *)(dwRefData + 4);
    }
    else
    {
      if ( !*(_QWORD *)(dwRefData + 16) )
        return 0;
      *(_QWORD *)(dwRefData + 32) = v16;
    }
  }
  if ( (v15 & 0x20) != 0 )
  {
    v19 = (const WCHAR *)*((_QWORD *)a3 + 5);
    if ( v19 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x20u;
      *(_QWORD *)(dwRefData + 40) = -1LL;
      goto LABEL_38;
    }
    if ( (unsigned __int64)v19 >= 0x10000 )
    {
      v20 = lstrlenW(v19) + 1;
      v21 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v20, 2uLL));
      *(_QWORD *)(dwRefData + 40) = v21;
      if ( v21 )
      {
        StringCchCopyW(v21, v20, *((char **)a3 + 5));
        v15 = *(_DWORD *)(dwRefData + 4);
        goto LABEL_38;
      }
    }
    else if ( *(_QWORD *)(dwRefData + 16) )
    {
      *(_QWORD *)(dwRefData + 40) = v19;
      goto LABEL_38;
    }
    return 0;
  }
LABEL_38:
  if ( (v15 & 0x40) != 0 )
  {
    v22 = *((_QWORD *)a3 + 6);
    *(_QWORD *)(dwRefData + 48) = v22;
    if ( v22 == -1 )
      *(_DWORD *)(dwRefData + 96) |= 0x40u;
  }
  if ( (v15 & 0x80u) == 0 )
    Parent = GetParent(*(HWND *)(dwRefData + 72));
  else
    Parent = (HWND)*((_QWORD *)a3 + 7);
  *(_QWORD *)(dwRefData + 56) = Parent;
  if ( *(_DWORD *)(dwRefData + 96) && !IsWindow(Parent) )
    return 0;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x100) != 0 )
    v24 = *((_DWORD *)a3 + 16);
  else
    v24 = 10000;
  *(_DWORD *)(dwRefData + 64) = v24;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x200) != 0 )
    v25 = *((_DWORD *)a3 + 17);
  else
    v25 = 500;
  *(_DWORD *)(dwRefData + 68) = v25;
  return SetWindowSubclass(hWnd, CInputLimiter::SubclassProc, 0LL, dwRefData);
}
