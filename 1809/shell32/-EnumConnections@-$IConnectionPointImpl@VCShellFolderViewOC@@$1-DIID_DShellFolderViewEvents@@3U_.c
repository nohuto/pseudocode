/*
 * XREFs of ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804A6220
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5254 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x1804A3E54 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAUtagCONNECTDATA@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804A7B90 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::EnumConnections(
        __int64 a1,
        char **a2)
{
  char *v5; // rax
  char *v6; // r14
  BYTE *v7; // rbx
  LSTATUS v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // r8
  bool v13; // cc
  _QWORD *v14; // rax
  LPVOID v15; // rax
  LPVOID v16; // rbp
  _DWORD *v17; // rsi
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  int Interface; // ebx
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  DWORD Type; // [rsp+38h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-3Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  *((_QWORD *)v5 + 1) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 2) = 0LL;
  *((_DWORD *)v5 + 10) = 0;
  *((_DWORD *)v5 + 12) = 0;
  v7 = (BYTE *)(v5 + 60);
  *((_DWORD *)v5 + 15) = 1;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
  {
    Type = 0;
    cbData = 4;
    v8 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v7, &cbData);
    if ( Type != 4 || v8 )
      *(_DWORD *)v7 = 1;
    RegCloseKey(hKey);
  }
  *(_QWORD *)v6 = &ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedIncrement(&dword_18067ABA8);
  v9 = *(int *)(a1 + 16);
  v10 = a1 + 8;
  v11 = (_QWORD *)(a1 + 8);
  if ( (int)v9 >= 2 )
    v11 = *(_QWORD **)v10;
  v12 = &v11[v9];
  v13 = (int)v9 < 2;
  v14 = (_QWORD *)(a1 + 8);
  if ( !v13 )
    v14 = *(_QWORD **)v10;
  v15 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul((unsigned int)(v12 - v14), 0x10uLL));
  v16 = v15;
  if ( v15 )
  {
    v17 = v15;
    v18 = (_QWORD *)(a1 + 8);
    if ( *(int *)(v10 + 8) >= 2 )
      v18 = *(_QWORD **)v10;
    while ( 1 )
    {
      v19 = (_QWORD *)v10;
      if ( *(int *)(v10 + 8) >= 2 )
        v19 = *(_QWORD **)v10;
      if ( v18 >= &v19[*(int *)(v10 + 8)] )
        break;
      if ( *v18 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
        v20 = (_QWORD *)v10;
        *(_QWORD *)v17 = *v18;
        if ( *(int *)(v10 + 8) >= 2 )
          v20 = *(_QWORD **)v10;
        v17[2] = v18 - v20 + 1;
        v17 += 4;
      }
      ++v18;
    }
    ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Init(
      v6,
      v16,
      v17,
      0LL,
      2);
    Interface = ATL::AtlInternalQueryInterface(
                  v6,
                  (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries,
                  &IID_IEnumConnections,
                  a2);
    if ( Interface < 0 )
      ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
    return (unsigned int)Interface;
  }
  else
  {
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
    return 2147942414LL;
  }
}
