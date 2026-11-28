/*
 * XREFs of ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1801E61A4
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801EAF20 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     LibraryAddLocations @ 0x180461A38 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x180463A7C (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1801E60DC (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsLocationBlockedByPolicy@@YAHPEBG@Z @ 0x1801E99CC (-IsLocationBlockedByPolicy@@YAHPEBG@Z.c)
 */

__int64 __fastcall CanIndexLocationCheckPolicy(struct IShellItem *a1, enum AIETYPE *a2)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (unsigned int)CanIndexLocation(a1, (enum AIETYPE *)&v7)
    && ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147647488LL, &pv) >= 0 )
  {
    if ( (unsigned int)IsLocationBlockedByPolicy((const unsigned __int16 *)pv) )
    {
      v5 = 3;
    }
    else
    {
      v5 = v7;
      v3 = 1;
    }
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = v7;
  }
  if ( a2 )
    *(_DWORD *)a2 = v5;
  return v3;
}
