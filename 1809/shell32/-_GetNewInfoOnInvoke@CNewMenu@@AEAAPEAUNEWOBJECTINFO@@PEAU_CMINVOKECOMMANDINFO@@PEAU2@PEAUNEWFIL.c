/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804A1024
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049BEC0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AAA00 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801AAA70 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x18049B4D4 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x18049CCC0 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1804A0C98 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804A0D24 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A1260 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A161C (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        HKEY *a4)
{
  CNewMenu *lpVerb; // rcx
  struct NEWOBJECTINFO *ItemData; // rdi
  const WCHAR *hwnd; // rbx
  __int64 v11; // rcx
  char v12; // si
  EVENT_DESCRIPTOR **v13; // rbx
  unsigned int v14; // ebp
  __int64 v16; // [rsp+0h] [rbp-F8h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR pwszDst[56]; // [rsp+40h] [rbp-B8h] BYREF

  lpVerb = (CNewMenu *)a2->lpVerb;
  ItemData = 0LL;
  if ( (unsigned __int64)lpVerb < 0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(lpVerb, *((HMENU *)this + 7), (__int64)a3, (int)lpVerb + *((_DWORD *)this + 16));
  }
  else
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805ADF60, (unsigned int *)ppvOut) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (const WCHAR *)a2[1].hwnd) == 0LL )
      {
        if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
          return ItemData;
        hwnd = pwszDst;
        if ( &v16 == (__int64 *)-64LL )
          return ItemData;
      }
    }
    else if ( LODWORD(ppvOut[0]) == 1 )
    {
      hwnd = L"Folder";
    }
    else
    {
      if ( LODWORD(ppvOut[0]) != 2 )
        return ItemData;
      hwnd = L".lnk";
    }
    if ( !(unsigned int)_HasShellNew(hwnd, a4 + 3, a3) )
      return ItemData;
    *((_QWORD *)a3 + 3) = hwnd;
    _GetNewObjectInfoForKey(a4[3], a3);
    ItemData = a3;
  }
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 600) )
    {
      LOBYTE(v11) = 1;
      wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(v11);
      GetNewFileInfoForStateRepositoryNewObjectInfo(ItemData, (struct NEWFILEINFO *)a4);
    }
    else
    {
      _GetNewFileInfoForNewObjectInfo((const WCHAR *)ItemData, (LPVOID *)a4);
    }
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_NewMenu_Folder_Info)
      && IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &CLSID_ShellDesktop,
           &GUID_000214e2_0000_0000_c000_000000000046,
           ppvOut) >= 0 )
    {
      v12 = 0;
      v13 = &off_1805ADFC0;
      v14 = 0;
      while ( !v12 )
      {
        if ( CompareStringOrdinal(*((LPCWCH *)ItemData + 3), -1, &(*(v13 - 2))->Id, -1, 1) == 2 && *v13 )
        {
          SHTraceSQMCount(*v13, *((_DWORD *)v13 + 2));
          v12 = 1;
        }
        ++v14;
        v13 += 4;
        if ( v14 >= 3 )
        {
          if ( !v12 )
            SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
  }
  return ItemData;
}
