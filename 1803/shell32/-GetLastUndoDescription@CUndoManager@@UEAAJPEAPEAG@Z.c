/*
 * XREFs of ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x18001B900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::GetLastUndoDescription(CUndoManager *this, unsigned __int16 **a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 96LL))(*((_QWORD *)this + 21), a2);
  else
    return CCommonParentUndoUnit::GetLastDoDescription((CUndoManager *)((char *)this + 16), a2);
}
