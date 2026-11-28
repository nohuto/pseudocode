/*
 * XREFs of ?Release@CChildId@@UEAAKXZ @ 0x180048290
 * Callers:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x1800481E0 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CChildId::Release(CChildId *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CChildId::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this, 0x18uLL);
  }
  return v2;
}
