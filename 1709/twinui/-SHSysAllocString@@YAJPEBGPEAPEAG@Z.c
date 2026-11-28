/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801B5B9C
 * Callers:
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x1801B61F0 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(const wchar_t *psz, wchar_t **pbstr)
{
  wchar_t *v3; // rax

  if ( !psz )
    psz = pszStatus;
  v3 = SysAllocString(psz);
  *pbstr = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
