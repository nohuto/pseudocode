/*
 * XREFs of CreateInstanceWithParam_CToggleShellSettingCommand_int_ @ 0x1802C721C
 * Callers:
 *     CShowFileExtensionsCommand_CreateInstance @ 0x1802C9600 (CShowFileExtensionsCommand_CreateInstance.c)
 *     CShowHiddenFilesCommand_CreateInstance @ 0x1802C9640 (CShowHiddenFilesCommand_CreateInstance.c)
 *     CShowSelectionCheckboxesCommand_CreateInstance @ 0x1802C9680 (CShowSelectionCheckboxesCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstanceWithParam_CToggleShellSettingCommand_int_(int *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = (char *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a1;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    *(_QWORD *)v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 19) = 0;
    *(_QWORD *)v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CToggleShellSettingCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v6 + 28) = GUID_NULL;
    *((_DWORD *)v6 + 20) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v8;
}
