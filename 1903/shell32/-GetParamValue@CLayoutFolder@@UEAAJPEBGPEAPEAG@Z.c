/*
 * XREFs of ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x1802C8040
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1800AB394 (INamedPropertyStore_GetString.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1802CA320 (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetParamValue(CLayoutFolder *this, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return INamedPropertyStore_GetString(*((_QWORD *)this + 348), (__int64)a2, a3);
  return result;
}
