/*
 * XREFs of SHLoadLibraryFromParsingName @ 0x1801A1A24
 * Callers:
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801A1098 (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1801A1970 (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall SHLoadLibraryFromParsingName(const WCHAR *a1, __int64 a2, void *a3, _QWORD *a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  void *v7; // r8
  void *ppv; // [rsp+40h] [rbp+18h] BYREF

  ppv = a3;
  *a4 = 0LL;
  v6 = SHCreateItemFromParsingName(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    v6 = SHLoadLibraryFromItem((__int64)ppv, v5, v7, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
