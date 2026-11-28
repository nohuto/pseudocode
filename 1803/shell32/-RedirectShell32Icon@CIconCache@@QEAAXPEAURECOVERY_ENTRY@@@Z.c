/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18005DD60
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005E4A0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EA00 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18005D424 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18005FA4C (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  __int64 v2; // rbx
  const unsigned __int16 *v5; // rax
  struct _SHSTOCKICONINFO v6; // [rsp+20h] [rbp-238h] BYREF

  v2 = *((int *)a2 + 4);
  if ( (unsigned int)v2 > 0xB4 || (byte_18054EF46[8 * v2] & 1) == 0 )
    LODWORD(v2) = -1;
  if ( (_DWORD)v2 != -1 )
  {
    memset_0(&v6, 0, sizeof(v6));
    if ( (int)GetShellIconLocation((enum SHSTOCKICONID)v2, &v6) >= 0 )
    {
      v5 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem, this[7], v6.szPath);
      if ( v5 )
      {
        *((_QWORD *)a2 + 1) = v5;
        *((_DWORD *)a2 + 4) = v6.iIcon;
      }
    }
  }
}
