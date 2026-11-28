/*
 * XREFs of ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804CE170
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18009C5FC (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x1804CBD0C (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAUtagCONNECTDATA@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804CFB84 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804D224C (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::EnumConnections(
        __int64 a1,
        char **a2)
{
  char *v5; // rax
  _QWORD *v6; // rbx
  BYTE *v7; // rdi
  LSTATUS v8; // eax
  int *v9; // rdi
  struct IUnknown **v10; // rax
  __int64 v11; // rdx
  LPVOID v12; // rax
  LPVOID v13; // rbp
  _DWORD *v14; // r14
  struct IUnknown **v15; // rsi
  struct IUnknown **v16; // rcx
  int Interface; // edi
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  DWORD Type; // [rsp+38h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-3Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)operator new(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    v7 = (BYTE *)(v5 + 60);
    *((_DWORD *)v5 + 12) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    hKey = 0LL;
    *((_DWORD *)v5 + 15) = 1;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
    {
      Type = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v7, &cbData);
      if ( Type != 4 )
        v8 = 13;
      if ( v8 )
        *(_DWORD *)v7 = 1;
      RegCloseKey(hKey);
    }
    *v6 = &ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_1806D7E08);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  v9 = (int *)(a1 + 8);
  v10 = ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)(a1 + 8));
  v12 = operator new(saturated_mul((unsigned int)(((__int64)v10 - v11) >> 3), 0x10uLL));
  v13 = v12;
  if ( !v12 )
  {
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
    return 2147942414LL;
  }
  v14 = v12;
  v15 = (struct IUnknown **)(a1 + 8);
  if ( v9[2] >= 2 )
    v15 = *(struct IUnknown ***)v9;
  while ( v15 < ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)v9) )
  {
    if ( *v15 )
    {
      ((void (__fastcall *)(struct IUnknown *))(*v15)->lpVtbl->AddRef)(*v15);
      v16 = (struct IUnknown **)v9;
      *(_QWORD *)v14 = *v15;
      if ( v9[2] >= 2 )
        v16 = *(struct IUnknown ***)v9;
      v14[2] = v15 - v16 + 1;
      v14 += 4;
    }
    ++v15;
  }
  ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Init(
    v6,
    v13,
    v14,
    0LL,
    2);
  Interface = ATL::AtlInternalQueryInterface(
                (char *)v6,
                (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries,
                &IID_IEnumConnections,
                a2);
  if ( Interface < 0 )
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
  return (unsigned int)Interface;
}
