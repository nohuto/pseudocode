/*
 * XREFs of ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x180074A90
 * Callers:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18006C83C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?_GetGlobalPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1800749F4 (-_GetGlobalPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180318068 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180318164 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1803182CC (-_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::GetPersistStream(
        IUnknown **this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  CDUIViewFrame *v10; // rcx
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // ebx
  const unsigned __int16 *v14; // r9
  int PerFolderTypeIdPersistStream; // eax
  const unsigned __int16 *v17; // r9
  const unsigned __int16 *v18; // r9
  const unsigned __int16 *v19; // r9
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  pv = 0LL;
  if ( IUnknown_QueryService(
         this[9],
         &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
         &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &pv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *a6 = 0LL;
  v11 = -2147467259;
  if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
          goto LABEL_10;
        v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
        if ( pv )
          v17 = (const unsigned __int16 *)pv;
        PerFolderTypeIdPersistStream = CDUIViewFrame::_GetPerFolderTypeIdPersistStream(
                                         (CDUIViewFrame *)(this - 3),
                                         a3,
                                         a4,
                                         v17,
                                         grfMode,
                                         a6);
      }
      else
      {
        v14 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
        if ( pv )
          v14 = (const unsigned __int16 *)pv;
        PerFolderTypeIdPersistStream = CDUIViewFrame::_GetGlobalPersistStream(v10, a3, a4, v14, grfMode, a6);
      }
    }
    else
    {
      v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
      if ( pv )
        v18 = (const unsigned __int16 *)pv;
      PerFolderTypeIdPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream(
                                       (CDUIViewFrame *)(this - 3),
                                       a3,
                                       a4,
                                       v18,
                                       grfMode,
                                       a6);
    }
  }
  else
  {
    v19 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v19 = (const unsigned __int16 *)pv;
    PerFolderTypeIdPersistStream = CDUIViewFrame::_GetPerFolderPersistStream(
                                     (CDUIViewFrame *)(this - 3),
                                     a3,
                                     a4,
                                     v19,
                                     grfMode,
                                     a6);
  }
  v11 = PerFolderTypeIdPersistStream;
LABEL_10:
  CoTaskMemFree(pv);
  return v11;
}
