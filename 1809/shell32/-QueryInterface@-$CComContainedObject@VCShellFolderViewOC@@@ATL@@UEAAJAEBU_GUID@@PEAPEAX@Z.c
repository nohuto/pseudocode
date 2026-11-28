/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A8730
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE20 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE30 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE40 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE50 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE60 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE70 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE80 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DE90 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DEA0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DEB0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComContainedObject<CShellFolderViewOC>::QueryInterface(char *a1, _DWORD *a2, char **a3)
{
  __int64 result; // rax
  unsigned int v7; // edi
  _QWORD *v8; // rsi
  _DWORD *v9; // rbp
  int v10; // eax
  char *v11; // rbx

  result = (***((__int64 (__fastcall ****)(_QWORD))a1 + 37))(*((_QWORD *)a1 + 37));
  if ( (int)result >= 0 || a1 == *((char **)a1 + 37) )
    return result;
  if ( !a3 )
    return (unsigned int)-2147467261;
  v7 = 0;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    *a3 = a1;
    return v7;
  }
  v8 = &unk_1805AE0C0;
  while ( 1 )
  {
    v9 = (_DWORD *)*(v8 - 2);
    if ( v9 && (*v9 != *a2 || v9[1] != a2[1] || v9[2] != a2[2] || v9[3] != a2[3]) )
      goto LABEL_20;
    if ( *v8 == 1LL )
      break;
    v10 = ((__int64 (__fastcall *)(char *, _DWORD *, char **, _QWORD))*v8)(a1, a2, a3, *(v8 - 1));
    if ( !v10 || v9 && v10 < 0 )
      return (unsigned int)v10;
LABEL_20:
    v8 += 3;
    if ( !*v8 )
      return (unsigned int)-2147467262;
  }
  v11 = &a1[*(v8 - 1)];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
  *a3 = v11;
  return v7;
}
