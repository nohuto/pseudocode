/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x1800328E8
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180032490 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     details::safemake_cotaskmem_string_nothrow @ 0x180032A94 (details--safemake_cotaskmem_string_nothrow.c)
 */

__int64 __fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned int a4)
{
  unsigned int v4; // r11d
  __int64 v6; // rdx
  unsigned int v8; // r10d
  unsigned int i; // r8d

  v4 = a3 - 1;
  v6 = 0LL;
  v8 = 0;
  for ( i = v4; i; --i )
  {
    if ( v8 >= a4 )
      break;
    if ( *(_WORD *)(*a2 + 2LL * i) == 92 && i != v4 )
    {
      ++v8;
      v6 = *a2 + 2LL * i;
    }
  }
  details::safemake_cotaskmem_string_nothrow(a1, v6);
  return a1;
}
