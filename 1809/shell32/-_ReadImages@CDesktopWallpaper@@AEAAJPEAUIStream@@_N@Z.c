/*
 * XREFs of ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B3510
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804B2510 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B2AE0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804B2D14 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z @ 0x1804B3418 (-_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z.c)
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x1804B4578 (-s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_ReadImages(CModifiedState **this, struct IStream *a2, char a3)
{
  int v6; // ebx
  unsigned __int64 v7; // rdi
  struct IShellItemArray *v8; // rcx
  RECT *v9; // r12
  __int64 v10; // rax
  int v11; // esi
  HRESULT v12; // eax
  int v14; // edi
  char v15; // si
  LPCWSTR pszPath; // [rsp+20h] [rbp-30h] BYREF
  struct IShellItemArray *v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  int pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v8 = 0LL;
    v9 = 0LL;
    v17 = 0LL;
    if ( pv > 0 )
    {
      v6 = CDesktopWallpaper::s_ReadShellItemArrayFromStream(a2, &v17);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPCWSTR *))v17->lpVtbl->GetCount)(v17, &pszPath);
        if ( v6 >= 0 )
        {
          if ( (_DWORD)pszPath != (_DWORD)v7 )
            v6 = -2147467259;
          if ( v6 >= 0 )
          {
            v10 = 16 * v7;
            if ( !is_mul_ok(v7, 0x10uLL) )
              v10 = -1LL;
            v9 = (RECT *)operator new((DirectUI *)v10, (const struct std::nothrow_t *)&std::nothrow);
            if ( !v9 )
              v6 = -2147024882;
          }
        }
      }
      v11 = 0;
      if ( v6 < 0 )
        goto LABEL_20;
      do
      {
        if ( v11 >= (int)v7 )
          break;
        v12 = CDesktopWallpaper::_Read(a2, &v9[v11++]);
        v6 = v12;
      }
      while ( v12 >= 0 );
      v8 = v17;
    }
    if ( v6 >= 0 && a3 )
    {
      if ( (_DWORD)v7 )
      {
        v14 = v7 - 1;
        v15 = 0;
        if ( v14 >= 0 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            pszPath = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v8->lpVtbl->GetItemAt)(
                   v8,
                   (unsigned int)v14,
                   &v18);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v18 + 40LL))(
                     v18,
                     2147844096LL,
                     &pszPath);
              if ( v6 < 0 )
              {
                pszPath = 0LL;
                v6 = 0;
              }
            }
            if ( v14 )
            {
              if ( *((_BYTE *)this + 1086) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
              {
                v6 = 1;
              }
              else if ( pszPath )
              {
                if ( *pszPath )
                {
                  v6 = CModifiedState::SetWallpaper(this[131], &v9[v14], (unsigned __int16 *)pszPath);
                  if ( v6 >= 0 )
                    v15 = 1;
                }
              }
            }
            else if ( !v15 )
            {
              v6 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0LL, pszPath);
            }
            CoTaskMemFree((LPVOID)pszPath);
            SafeRelease<IUpdatableItemSet>(&v18);
            if ( --v14 < 0 )
              break;
            v8 = v17;
          }
        }
      }
      else
      {
        v6 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0LL, 0LL);
      }
    }
LABEL_20:
    CZeroInitNew::operator delete(v9);
  }
  return (unsigned int)v6;
}
