/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x1800ADEB0
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1800ABECC (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x1802A7A40 (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802A7A74 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CShellUrl_CreateInstance @ 0x1802A95F0 (CShellUrl_CreateInstance.c)
 * Callees:
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800ADE50 (--_GCShellUrl@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellUrl::Release(CShellUrl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CShellUrl::`scalar deleting destructor'(this);
  return v1;
}
