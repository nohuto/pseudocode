/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804A2EA0
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049EC00 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AC778 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801AC7E8 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x18049E244 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x18049F680 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1804A2B14 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804A2BA0 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A310C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A34C8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        HKEY *a4)
{
  struct NEWOBJECTINFO *ItemData; // rdi
  WCHAR *hwnd; // rbx
  int v10; // eax
  __int64 v11; // rcx
  char v12; // si
  EVENT_DESCRIPTOR **v13; // rbx
  unsigned int v14; // ebp
  __int64 v16; // [rsp+0h] [rbp-F8h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR pwszDst[56]; // [rsp+40h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  ItemData = 0LL;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(
                 this,
                 *((HMENU *)this + 7),
                 (__int64)a3,
                 *((_DWORD *)this + 16) + LODWORD(a2->lpVerb));
  }
  else
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805B05B0, (unsigned int *)ppvOut) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (WCHAR *)a2[1].hwnd) == 0LL )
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
      hwnd = (WCHAR *)L"Folder";
    }
    else
    {
      if ( LODWORD(ppvOut[0]) != 2 )
        return ItemData;
      hwnd = (WCHAR *)L".lnk";
    }
    if ( !(unsigned int)_HasShellNew(hwnd, a4 + 3, a3) )
      return ItemData;
    v10 = StringCchCopyW((char *)a3 + 1708, 255LL, (char *)hwnd);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1084LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
    _GetNewObjectInfoForKey(a4[3], a3);
    ItemData = a3;
  }
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 594) )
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
      v13 = &off_1805B0560;
      v14 = 0;
      while ( !v12 )
      {
        if ( CompareStringOrdinal((LPCWCH)ItemData + 854, -1, &(*(v13 - 2))->Id, -1, 1) == 2 && *v13 )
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
