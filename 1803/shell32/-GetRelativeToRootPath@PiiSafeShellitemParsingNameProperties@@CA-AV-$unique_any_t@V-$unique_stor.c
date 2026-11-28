/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x18008E20C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18008F708 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     details::safemake_cotaskmem_string_nothrow @ 0x18008FA60 (details--safemake_cotaskmem_string_nothrow.c)
 */

__int64 __fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned int a4)
{
  int v4; // r11d
  __int64 v6; // rdx
  unsigned int v8; // r10d
  __int64 v9; // r8
  bool v10; // zf

  v4 = a3 - 1;
  v6 = 0LL;
  v8 = 0;
  v9 = (unsigned int)(a3 - 1);
  if ( v4 )
  {
    do
    {
      if ( v8 >= a4 )
        break;
      if ( *(_WORD *)(*a2 + 2LL * (unsigned int)v9) == 92 && (_DWORD)v9 != v4 )
      {
        ++v8;
        v6 = *a2 + 2LL * (unsigned int)v9;
      }
      v10 = (_DWORD)v9 == 1;
      v9 = (unsigned int)(v9 - 1);
    }
    while ( !v10 );
  }
  details::safemake_cotaskmem_string_nothrow(a1, v6, v9);
  return a1;
}
