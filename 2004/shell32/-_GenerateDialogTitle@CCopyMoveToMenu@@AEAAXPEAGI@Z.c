/*
 * XREFs of ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804C015C
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804BF3A0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800608E8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009CAB4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x18024FD50 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 */

void __fastcall CCopyMoveToMenu::_GenerateDialogTitle(CCopyMoveToMenu *this, unsigned __int16 *a2)
{
  struct IDataObject *v4; // rcx
  int HIDACount; // eax
  va_list Arguments; // [rsp+40h] [rbp-C0h] BYREF
  va_list v7; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[200]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v9[264]; // [rsp+1E0h] [rbp+E0h] BYREF

  *a2 = 0;
  v4 = (struct IDataObject *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    HIDACount = DataObj_GetHIDACount(v4);
    if ( HIDACount <= 1 )
    {
      if ( HIDACount == 1 )
      {
        if ( (int)DataObj_GetIDList(*((struct IDataObject **)this + 7), DOGIF_DEFAULT, (LPITEMIDLIST *)&Arguments) >= 0 )
        {
          if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)Arguments, 1u, v9, 0x104u, 0LL) >= 0 )
          {
            v7 = (va_list)v9;
            if ( LoadStringW(g_hinst, (*((_DWORD *)this + 11) != 0) + 30375, Buffer, 200) )
              FormatMessageW(0x2400u, Buffer, 0, 0, a2, 0x1CCu, &v7);
          }
          CoTaskMemFree(Arguments);
        }
      }
      else
      {
        LoadStringW(g_hinst, (*((_DWORD *)this + 11) != 0) + 30306, a2, 460);
      }
    }
    else
    {
      Arguments = (va_list)HIDACount;
      if ( LoadStringW(g_hinst, (*((_DWORD *)this + 11) != 0) + 30377, Buffer, 200) > 0 )
        FormatMessageW(0x2400u, Buffer, 0, 0, a2, 0x1CCu, &Arguments);
    }
  }
}
