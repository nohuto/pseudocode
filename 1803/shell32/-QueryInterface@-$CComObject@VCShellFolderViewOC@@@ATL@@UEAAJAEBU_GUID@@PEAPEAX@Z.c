/*
 * XREFs of ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435C00
 * Callers:
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7DC0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7DD0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7DE0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7DF0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7E00 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7E10 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7E20 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7E30 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7E40 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7E50 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802885A8 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::QueryInterface(__int64 a1, const GUID *a2, _QWORD *a3)
{
  __int64 result; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rbx

  if ( a1 )
  {
    if ( !a3 )
      return 2147500035LL;
    *a3 = 0LL;
    if ( ATL::InlineIsEqualUnknown(a2) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      result = 0LL;
      *a3 = a1;
      return result;
    }
    v7 = &unk_180535330;
    while ( 1 )
    {
      v8 = *(v7 - 2);
      if ( !v8 || InlineIsEqualGUID((const GUID *)*(v7 - 2), a2) )
      {
        if ( *v7 == 1LL )
        {
          v9 = a1 + *(v7 - 1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          result = 0LL;
          *a3 = v9;
          return result;
        }
        result = ((__int64 (__fastcall *)(__int64, const GUID *, _QWORD *, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
        if ( !(_DWORD)result || v8 && (int)result < 0 )
          return result;
      }
      v7 += 3;
      if ( !*v7 )
        return 2147500034LL;
    }
  }
  return 2147942487LL;
}
