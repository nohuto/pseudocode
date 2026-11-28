/*
 * XREFs of ??1?$unique_struct@UtagSTGMEDIUM@@P6GXPAU1@@Z$1?ReleaseStgMedium@@YGX0@Z$$T$0A@@wil@@QAE@XZ @ 0x69A3AF87
 * Callers:
 *     ?DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z @ 0x69A3D1DF (-DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_struct<tagSTGMEDIUM,void (__stdcall *)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (__stdcall *)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(
        void *this)
{
  void (__stdcall *v2)(LPSTGMEDIUM); // [esp+0h] [ebp-8h] BYREF
  void *v3; // [esp+4h] [ebp-4h] BYREF

  v3 = this;
  v2 = ReleaseStgMedium;
  return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
}
