/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800465A0
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x1800A5650 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800A5A80 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800A6E70 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180048E5C (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800A6038 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  __int64 v2; // rbx
  const unsigned __int16 *v5; // rax
  struct _SHSTOCKICONINFO v6; // [rsp+20h] [rbp-238h] BYREF

  v2 = *((int *)a2 + 4);
  if ( (unsigned int)v2 > 0xB4 || (byte_1805CBEB6[8 * v2] & 1) == 0 )
    LODWORD(v2) = -1;
  if ( (_DWORD)v2 != -1 )
  {
    memset_0(&v6, 0, sizeof(v6));
    if ( (int)GetShellIconLocation((enum SHSTOCKICONID)v2, &v6) >= 0 )
    {
      v5 = LowercaseHashItem(AddHashItem, this[7], v6.szPath);
      if ( v5 )
      {
        *((_QWORD *)a2 + 1) = v5;
        *((_DWORD *)a2 + 4) = v6.iIcon;
      }
    }
  }
}
