/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@H@wil@@YG?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@I@Z @ 0x6994FFC5
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C (-ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<int [0]>(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  void *v4; // eax
  void *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v3 = (unsigned __int64)a2 >> 30 != 0 ? -1 : 4 * a2;
  v4 = operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = v3;
    memset(v4, 0, v7);
  }
  else
  {
    v5 = 0;
  }
  *a1 = v5;
  return a1;
}
