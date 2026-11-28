/*
 * XREFs of ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800C5C2C
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x180016678 (-EnsureFileClassTables@@YA_NXZ.c)
 *     InvalidateFileClassAndHandler @ 0x1800C5BC0 (InvalidateFileClassAndHandler.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800B5354 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

void __fastcall FlushFileHandlerExclusive()
{
  CByteHashTable **v0; // rax
  __int64 v1; // rdx
  void *v2; // rcx

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v0, v1, 0LL, 0LL);
    v2 = *(void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v2 )
      CZeroInitNew::operator delete(v2);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
  }
}
