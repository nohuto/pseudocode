/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x1801005D0
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1800D6BAC (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18030A1BC (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18030A200 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CShellUrl_CreateInstance @ 0x18030C070 (CShellUrl_CreateInstance.c)
 * Callees:
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1801005FC (--_GCShellUrl@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellUrl::Release(CShellUrl *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CShellUrl::`scalar deleting destructor'(this, a2);
  return v2;
}
