/*
 * XREFs of ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x1802A60A0
 * Callers:
 *     ?GetDescription@CCommonParentUndoUnit@@WBA@EAAJPEAPEAG@Z @ 0x18012FCE0 (-GetDescription@CCommonParentUndoUnit@@WBA@EAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18009C0F8 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetDescription(const unsigned __int16 **this, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
    return SHSysAllocString(this[5], a2);
  return result;
}
