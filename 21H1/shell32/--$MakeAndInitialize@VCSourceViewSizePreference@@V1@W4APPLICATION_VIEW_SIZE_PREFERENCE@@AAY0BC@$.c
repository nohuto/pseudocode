/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Z @ 0x69D02D16
 * Callers:
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x69D03263 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSourceViewSizePreference@@QAE@XZ @ 0x69D02EA8 (--0CSourceViewSizePreference@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
        void **a1,
        int *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  CSourceViewSizePreference *v5; // eax
  int v6; // edi
  CSourceViewSizePreference *v7; // eax
  int v8; // edi
  int v9; // ebx
  int v10; // ecx
  _DWORD *v11; // esi
  char **v12; // ecx
  void *v15; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CSourceViewSizePreference *)operator new(0x4Cu);
  if ( !v5 )
    return -2147024882;
  v7 = CSourceViewSizePreference::CSourceViewSizePreference(v5);
  v8 = *a2;
  v9 = *a4;
  v10 = *(_DWORD *)v7;
  v15 = v7;
  (*(void (__thiscall **)(_DWORD, CSourceViewSizePreference *, _DWORD))(v10 + 12))(*(_DWORD *)(v10 + 12), v7, 0);
  v11 = v15;
  v12 = (char **)((char *)v15 + 64);
  *((_DWORD *)v15 + 15) = v8;
  v11[14] = v9;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v12,
         a3,
         0xFFFFFFFF);
  if ( v6 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v11 + 4))(*(_DWORD *)(*v11 + 4), v11);
    v6 = 0;
    *a1 = v15;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  return v6;
}
