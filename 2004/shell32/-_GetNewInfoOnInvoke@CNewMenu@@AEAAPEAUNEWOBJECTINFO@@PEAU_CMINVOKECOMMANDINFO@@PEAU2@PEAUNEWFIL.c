/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804C8B98
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C4AE0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801CB148 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801CB1B8 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804C3E44 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804C5230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1804C8804 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804C8890 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C8E28 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C91E8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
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
  char v11; // si
  EVENT_DESCRIPTOR **v12; // rbx
  unsigned int v13; // ebp
  __int64 v15; // [rsp+0h] [rbp-F8h] BYREF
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
                 LODWORD(a2->lpVerb) + *((_DWORD *)this + 16));
  }
  else
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805DA050, (unsigned int *)ppvOut) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (WCHAR *)a2[1].hwnd) == 0LL )
      {
        if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
          return ItemData;
        hwnd = pwszDst;
        if ( &v15 == (__int64 *)-64LL )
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
    if ( !(unsigned int)_HasShellNew(hwnd, a4 + 6, a3) )
      return ItemData;
    v10 = StringCchCopyW((char *)a3 + 3016, 255LL, (char *)hwnd);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1128LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
    _GetNewObjectInfoForKey(a4[6], a3);
    ItemData = a3;
  }
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 1248) || *((_WORD *)ItemData + 988) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        1u);
      GetNewFileInfoForStateRepositoryNewObjectInfo(ItemData, (char **)a4);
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
      v11 = 0;
      v12 = &off_1805DA0B0;
      v13 = 0;
      while ( !v11 )
      {
        if ( CompareStringOrdinal((LPCWCH)ItemData + 1508, -1, &(*(v12 - 2))->Id, -1, 1) == 2 && *v12 )
        {
          SHTraceSQMCount(*v12, *((_DWORD *)v12 + 2));
          v11 = 1;
        }
        ++v13;
        v12 += 4;
        if ( v13 >= 3 )
        {
          if ( !v11 )
            SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
  }
  return ItemData;
}
