/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804C9B44
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804C94A4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804C5230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x1804C7260 (-_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804C863C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180511B68 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        CNewMenu *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *Src)
{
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

  if ( *((_WORD *)Src + 10) && (int)CTLocalAllocPolicy::Alloc(this, 64, 0xDC8uLL, &p) >= 0 )
  {
    v9 = (char *)p;
    memcpy_0(p, Src, 0xDC8uLL);
    *(_QWORD *)v9 = CNewMenu::_GetImage(v10, a2, (const WCHAR *)v9, v11);
    memset_0(&mi, 0, sizeof(mi));
    v12 = (struct _DPA *)*((_QWORD *)this + 11);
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
    if ( (unsigned int)CNewMenu::_BeforeSeparator(this, (const struct NEWOBJECTINFO *)v9) )
    {
      v13 = *((_DWORD *)this + 24);
      *((_DWORD *)this + 24) = v13 + 1;
    }
    if ( !(unsigned int)CNewMenu::_BeforeSeparator(this, (const struct NEWOBJECTINFO *)v9)
      || (v14 = StrCmpICW((LPCWSTR)v9 + 1508, L"Folder") == 0, v15 = 1, !v14) )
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
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      0);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      2u);
  }
  return 1LL;
}
