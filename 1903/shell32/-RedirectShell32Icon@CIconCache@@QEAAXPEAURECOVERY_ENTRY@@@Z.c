/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800A0CF0
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x18005E6B0 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EAE0 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005FED0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18005F098 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A3DBC (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  __int64 v2; // rbx
  const unsigned __int16 *v5; // rax
  struct _SHSTOCKICONINFO v6; // [rsp+20h] [rbp-238h] BYREF

  v2 = *((int *)a2 + 4);
  if ( (unsigned int)v2 > 0xB4 || (byte_1805D1286[8 * v2] & 1) == 0 )
    LODWORD(v2) = -1;
  if ( (_DWORD)v2 != -1 )
  {
    memset_0(&v6, 0, sizeof(v6));
    if ( (int)GetShellIconLocation(v2, &v6) >= 0 )
    {
      v5 = LowercaseHashItem(
             (const unsigned __int16 *(*)(struct _HashTable **, const unsigned __int16 *))AddHashItem,
             this[7],
             v6.szPath);
      if ( v5 )
      {
        *((_QWORD *)a2 + 1) = v5;
        *((_DWORD *)a2 + 4) = v6.iIcon;
      }
    }
  }
}
