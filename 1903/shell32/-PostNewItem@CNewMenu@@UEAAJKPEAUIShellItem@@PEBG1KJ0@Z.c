/*
 * XREFs of ?PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z @ 0x18049F910
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804A4A40 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 */

__int64 __fastcall CNewMenu::PostNewItem(
        HWND *this,
        __int64 a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        HRESULT a7,
        IUnknown *punk)
{
  HRESULT v8; // edi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v8 = a7;
  if ( a7 >= 0 )
  {
    if ( this[11] )
    {
      if ( this[12] )
      {
        if ( this[13] )
        {
          if ( punk )
          {
            v8 = SHGetIDListFromObject(punk, &ppidl);
            if ( v8 >= 0 )
            {
              v8 = CNewMenu::_SelectAndPostProcess(
                     (CNewMenu *)(this - 5),
                     this[11],
                     (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                     ((_DWORD)this[13][4] & 8) == 0,
                     *((struct INewObjectHandler **)this[12] + 4));
              CoTaskMemFree(ppidl);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
