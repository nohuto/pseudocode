/*
 * XREFs of ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x18003CD98
 * Callers:
 *     IconCacheRestore @ 0x18003C5E0 (IconCacheRestore.c)
 * Callees:
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 */

_BOOL8 __fastcall _ValidateIconCacheHeader(const struct IC_HEAD *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  _BOOL8 result; // rax

  result = 0;
  if ( *(_DWORD *)a1 == 72
    && *((_DWORD *)a1 + 2) == 1286
    && *((_DWORD *)a1 + 1) == 879651159
    && *((_DWORD *)a1 + 3) == 10586
    && *((_DWORD *)a1 + 5) == a2
    && *((_DWORD *)a1 + 4) == (unsigned int)SHGetCurColorRes() )
  {
    v5 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
    if ( !memcmp_0((char *)a1 + 24, (const void *)(v5 + 48), 0x30uLL) )
      return 1;
  }
  return result;
}
