/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x18040C428
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x18040C320 (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1803AEE90 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1803AF060 (-Release@CFTAssocStore@@UEAAKXZ.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, int a2, unsigned __int16 *a3)
{
  int v3; // eax
  BOOL v4; // esi
  unsigned __int16 v8; // dx
  CFTAssocStore *v9; // rdi
  int v10; // eax
  const WCHAR *FileNameW; // rax
  int v12; // eax
  int v13; // ecx
  CFTAssocStore *v14; // rax
  void *v15; // rbx
  const WCHAR *ExtensionW; // r13
  const WCHAR *v17; // rbx
  __int64 v18; // rax
  int v20; // eax
  bool v21; // r13
  CFTAssocStore *v22; // rax
  void *v23; // rbx
  CFTAssocStore *v24; // rax
  void *v25; // rbx
  CFTAssocStore *v26; // rax
  void *v27; // rbx
  int v29; // eax
  unsigned int v30; // ecx
  CLSID clsid_8; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+58h] [rbp-B0h] BYREF
  BOOL v33; // [rsp+60h] [rbp-A8h] BYREF
  int v34; // [rsp+64h] [rbp-A4h] BYREF
  WCHAR String1[40]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+B8h] [rbp-50h] BYREF

  v3 = *((_DWORD *)this + 134);
  v4 = 0;
  v33 = 0;
  if ( !v3 )
  {
    v8 = *a3;
    v9 = 0LL;
    v10 = 0;
    if ( (a2 & 1) != 0 )
    {
      if ( v8 != 46 )
      {
LABEL_6:
        v10 = 1;
        v33 = 1;
      }
    }
    else if ( v8 == 46 )
    {
      goto LABEL_6;
    }
    if ( a2 < 0 && !v10 )
    {
      ppv = 0LL;
      clsid_8 = CLSID_QueryAssociations;
      if ( AssocCreate(&clsid_8, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               a3,
               0LL,
               0LL) >= 0 )
        {
          v34 = 260;
          if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v12 = StrCmpICW(FileNameW, L"explorer.exe");
            v13 = v33;
            if ( !v12 )
              v13 = 1;
            v33 = v13;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( (a2 & 0x40000000) != 0 && !v33 )
    {
      ppv = 0LL;
      v14 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v14;
      if ( v14 )
      {
        *(_QWORD *)v14 = &CFTAssocStore::`vftable';
        *((_DWORD *)v14 + 2) = 1;
        if ( (int)CFTAssocStore::GetAssocInfo(v14, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v15 = ppv;
          (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &v33);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      else
      {
        v9 = 0LL;
      }
    }
    if ( (a2 & 0x1000000) != 0 && !v33 )
    {
      ExtensionW = PathFindExtensionW(a3);
      v17 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v17) )
      {
        v18 = -1LL;
        while ( v17[++v18] != 0 )
          ;
        v17 += v18 + 1;
        if ( !*v17 )
        {
          v20 = 0;
          goto LABEL_31;
        }
      }
      v20 = 1;
LABEL_31:
      v33 = v20;
    }
    v21 = (a2 & 0x30000000) != 805306368;
    if ( (a2 & 0x10000000) != 0 && v21 && !v33 )
    {
      ppv = 0LL;
      if ( !v9 )
      {
        v22 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v22;
        if ( !v22 )
        {
          v9 = 0LL;
          goto LABEL_39;
        }
        *(_QWORD *)v22 = &CFTAssocStore::`vftable';
        *((_DWORD *)v22 + 2) = 1;
      }
      if ( (int)CFTAssocStore::GetAssocInfo(v9, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v23 = ppv;
        v34 = 0;
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v34);
        v33 = v34 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
LABEL_39:
    if ( (a2 & 0x20000000) != 0 && v21 && !v33 )
    {
      ppv = 0LL;
      if ( !v9 )
      {
        v24 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v24;
        if ( !v24 )
        {
          v9 = 0LL;
          goto LABEL_46;
        }
        *(_QWORD *)v24 = &CFTAssocStore::`vftable';
        *((_DWORD *)v24 + 2) = 1;
      }
      if ( (int)CFTAssocStore::GetAssocInfo(v9, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v25 = ppv;
        (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v33);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
LABEL_46:
    if ( (a2 & 0x2000000) != 0 && !v33 )
    {
      ppv = 0LL;
      if ( !v9 )
      {
        v26 = (CFTAssocStore *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v26;
        if ( !v26 )
          return v33;
        *(_QWORD *)v26 = &CFTAssocStore::`vftable';
        *((_DWORD *)v26 + 2) = 1;
      }
      if ( (int)CFTAssocStore::GetAssocInfo(v9, a3, 2u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v27 = ppv;
        v34 = 0;
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &v34);
        LOBYTE(v4) = v34 == 0;
        v33 = v4;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    if ( v9 )
      CFTAssocStore::Release(v9);
    return v33;
  }
  if ( v3 != 2 )
    return v33;
  v33 = 1;
  if ( (a2 & 1) == 0 )
    return 1LL;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) < 0 )
    return v33;
  v29 = lstrcmpiW(String1, (LPCWSTR)this + 8);
  v30 = v33;
  if ( !v29 )
    return 0;
  return v30;
}
