/*
 * XREFs of CActiveDesktop_CreateInstance @ 0x18049BA30
 * Callers:
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804C0E9C (-GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049AD20 (-QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CActiveDesktop@@UEAAKXZ @ 0x18049AE70 (-Release@CActiveDesktop@@UEAAKXZ.c)
 */

__int64 __fastcall CActiveDesktop_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CActiveDesktop *v6; // rax
  CActiveDesktop *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CActiveDesktop *)DirectUI::HAllocAndZero((DirectUI *)0x470);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 136) = 0LL;
    *((_DWORD *)v6 + 276) = 0;
    *((_DWORD *)v6 + 277) = 0;
    *((_DWORD *)v6 + 278) = 0;
    *((_DWORD *)v6 + 279) = 0;
    *((_DWORD *)v6 + 280) = 0;
    *((_DWORD *)v6 + 281) = 0;
    *((_DWORD *)v6 + 282) = 0;
    *((_DWORD *)v6 + 283) = 0;
    *((_DWORD *)v6 + 275) = 0;
    *(_QWORD *)v6 = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
    *((_QWORD *)v6 + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
    *((_QWORD *)v6 + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
    *((_QWORD *)v6 + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
    *((_QWORD *)v6 + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 274) = 8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CActiveDesktop::QueryInterface(v7, a2, a3);
    CActiveDesktop::Release(v7);
  }
  return Interface;
}
