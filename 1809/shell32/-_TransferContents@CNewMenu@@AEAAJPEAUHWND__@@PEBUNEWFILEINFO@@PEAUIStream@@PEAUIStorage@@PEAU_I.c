/*
 * XREFs of ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A27D0
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18049FE40 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800E16F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z @ 0x18049F9A8 (-_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z.c)
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1804A2424 (-_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z.c)
 */

__int64 __fastcall CNewMenu::_TransferContents(
        POINT *this,
        unsigned __int16 *a2,
        const struct NEWFILEINFO *a3,
        struct IStream *a4,
        struct IStorage *a5,
        const ITEMIDLIST *pidl)
{
  unsigned int v7; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-248h] BYREF

  v7 = 0;
  switch ( *(_DWORD *)a3 )
  {
    case 1:
      v7 = IStream_Write(a4, *((const void **)a3 + 1), *((_DWORD *)a3 + 4));
      if ( (v7 & 0x80000000) != 0 )
        return v7;
      return ((unsigned int (__fastcall *)(struct IStream *, _QWORD))a4->lpVtbl->Commit)(a4, 0LL);
    case 2:
      return (unsigned int)CNewMenu::_CopyTemplate((CNewMenu *)(unsigned int)(*(_DWORD *)a3 - 2), a4, (PCWSTR *)a3);
    case 3:
      return v7;
    case 4:
      if ( !SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
        return v7;
      return (unsigned int)CNewMenu::_RunCommand(this, a2, pszPath, *((const unsigned __int16 **)a3 + 1));
  }
  if ( *(_DWORD *)a3 != 5 )
    return (unsigned int)-2147467259;
  return v7;
}
