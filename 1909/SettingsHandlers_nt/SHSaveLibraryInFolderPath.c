/*
 * XREFs of SHSaveLibraryInFolderPath @ 0x180177758
 * Callers:
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x180176D78 (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHSaveLibraryInFolderPath(__int64 a1, const WCHAR *a2, void *a3, __int64 a4, __int64 a5)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = a3;
  v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)a1 + 144LL))(
           a1,
           ppv,
           L"Slideshow",
           0LL,
           &a5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
