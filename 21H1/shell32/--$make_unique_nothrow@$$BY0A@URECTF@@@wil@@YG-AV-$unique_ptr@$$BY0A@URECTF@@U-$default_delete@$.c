/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YG?AV?$unique_ptr@$$BY0A@URECTF@@U?$default_delete@$$BY0A@URECTF@@@wistd@@@wistd@@I@Z @ 0x69950007
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<RECTF [0]>(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  void *v4; // eax
  void *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v3 = (unsigned __int64)a2 >> 28 != 0 ? -1 : 16 * a2;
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
