/*
 * XREFs of ?Release@CElevatableDiscImageMount@@UEAAKXZ @ 0x18039E970
 * Callers:
 *     CElevatableDiscImageMount_CreateInstance @ 0x18039EEC0 (CElevatableDiscImageMount_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CElevatableDiscImageMount::Release(CElevatableDiscImageMount *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CElevatableDiscImageMount::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
