/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804A3DBC
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x18049F680 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@.c)
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x1804A15E0 (-_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804A294C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1804E9AE8 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        CNewMenu *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *Src)
{
  CNewMenu *v8; // rdi
  char *v9; // rbx
  CNewMenu *v10; // rcx
  UINT v11; // r9d
  struct _DPA *v12; // rcx
  int v13; // esi
  bool v14; // zf
  int v15; // eax
  UINT v16; // edx
  void *v17; // rcx
  void *p; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  v8 = this;
  if ( *((_WORD *)Src + 10) && (int)CTLocalAllocPolicy::Alloc(this, 64, 0x8B0uLL, &p) >= 0 )
  {
    v9 = (char *)p;
    memcpy_0(p, Src, 0x8B0uLL);
    *(_QWORD *)v9 = CNewMenu::_GetImage(v10, a2, (const WCHAR *)v9, v11);
    memset_0(&mi, 0, sizeof(mi));
    v12 = (struct _DPA *)*((_QWORD *)v8 + 11);
    mi.dwTypeData = (LPWSTR)(v9 + 20);
    mi.cbSize = 80;
    *(_QWORD *)&mi.fMask = 482LL;
    mi.fState = 0;
    mi.wID = a4;
    mi.dwItemData = (ULONG_PTR)v9;
    mi.hbmpItem = *(HBITMAP *)v9;
    v13 = -1;
    if ( DPA_InsertPtr(v12, 0x7FFFFFFF, v9) == -1 )
    {
      LocalFree(v9);
      return 0LL;
    }
    if ( (unsigned int)CNewMenu::_BeforeSeparator(v8, (const struct NEWOBJECTINFO *)v9) )
    {
      v13 = *((_DWORD *)v8 + 24);
      *((_DWORD *)v8 + 24) = v13 + 1;
    }
    if ( !(unsigned int)CNewMenu::_BeforeSeparator(v8, (const struct NEWOBJECTINFO *)v9)
      || (v14 = StrCmpICW((LPCWSTR)v9 + 854, L"Folder") == 0, v15 = 1, !v14) )
    {
      v15 = 0;
    }
    v16 = 0;
    if ( !v15 )
      v16 = v13;
    InsertMenuItemW(a3, v16, 1, &mi);
    if ( (v9[16] & 0x40) != 0 )
    {
      v17 = (void *)*((_QWORD *)v9 + 1);
      if ( v17 )
      {
        DeleteObject(v17);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      AddShieldToMenuItem(a3, mi.wID, (HBITMAP *)v9 + 1);
    }
  }
  if ( !a2 )
  {
    LOBYTE(this) = 2;
    wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage((__int64)this);
  }
  return 1LL;
}
