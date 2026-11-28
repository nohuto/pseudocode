/*
 * XREFs of ?Release@CElevatableDiscImageMount@@UEAAKXZ @ 0x18036B430
 * Callers:
 *     CElevatableDiscImageMount_CreateInstance @ 0x18036B940 (CElevatableDiscImageMount_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CElevatableDiscImageMount::Release(CElevatableDiscImageMount *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CElevatableDiscImageMount::`vftable';
    operator delete(this);
  }
  return v1;
}
