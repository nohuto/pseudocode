/*
 * XREFs of ?SetInProcOverride@CFilePicker@@UEAAJH@Z @ 0x180340040
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1803409F8 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetInProcOverride(CFilePicker *this, int a2)
{
  __int64 result; // rax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 288) = a2 != 0;
  return result;
}
