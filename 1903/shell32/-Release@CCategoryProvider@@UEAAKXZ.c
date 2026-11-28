/*
 * XREFs of ?Release@CCategoryProvider@@UEAAKXZ @ 0x18021BA60
 * Callers:
 *     ?Release@CCategoryProvider@@W7EAAKXZ @ 0x18011AEB0 (-Release@CCategoryProvider@@W7EAAKXZ.c)
 *     CCategoryProvider_CreateInstance @ 0x18021D420 (CCategoryProvider_CreateInstance.c)
 *     CCategoryProvider_CreateWithParams @ 0x18021D4B0 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180217874 (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryProvider::Release(CCategoryProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CCategoryProvider::`scalar deleting destructor'(this);
  return v1;
}
