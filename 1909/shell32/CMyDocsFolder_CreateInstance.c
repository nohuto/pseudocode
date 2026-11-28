/*
 * XREFs of CMyDocsFolder_CreateInstance @ 0x18003D760
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18003D850 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 *     ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003D8A0 (-QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMyDocsFolder_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  HRESULT Instance; // edi
  IUnknown *v6; // rax
  IUnknown *v7; // rbx

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = (IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x48, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    v6[4].lpVtbl = 0LL;
    v6[5].lpVtbl = 0LL;
    v6[6].lpVtbl = 0LL;
    v6[7].lpVtbl = 0LL;
    LODWORD(v6[8].lpVtbl) = 0;
    v6->lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IPersistFolder'};
    v6[1].lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IShellFolder2'};
    v6[2].lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
    LODWORD(v6[3].lpVtbl) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellFSFolder,
                 v7 + 1,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)&v7[4].lpVtbl);
    if ( Instance >= 0 )
      Instance = CMyDocsFolder::QueryInterface((CMyDocsFolder *)v7, a2, a3);
    CMyDocsFolder::Release((CMyDocsFolder *)v7);
  }
  return (unsigned int)Instance;
}
