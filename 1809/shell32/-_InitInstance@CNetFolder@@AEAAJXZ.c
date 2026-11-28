/*
 * XREFs of ?_InitInstance@CNetFolder@@AEAAJXZ @ 0x180386740
 * Callers:
 *     ?s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z @ 0x1803887F0 (-s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_IsInnerRequired@CNetFolder@@AEAAHXZ @ 0x180386814 (-_IsInnerRequired@CNetFolder@@AEAAHXZ.c)
 */

__int64 __fastcall CNetFolder::_InitInstance(CNetFolder *this)
{
  __int64 v1; // rdx
  unsigned int v2; // r8d

  if ( (unsigned int)CNetFolder::_IsInnerRequired(this) )
    return (unsigned int)CRegFolder_CreateInstance(
                           (v1 + 48) & -(__int64)(v1 != 0),
                           &GUID_00000000_0000_0000_c000_000000000046,
                           v1 + 136);
  return v2;
}
