/*
 * XREFs of ?FlushFileClassExclusive@@YAX_N@Z @ 0x180091768
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001C3E4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     FlushFileClass @ 0x18009173C (FlushFileClass.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180072C48 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall FlushFileClassExclusive()
{
  CByteHashTable **v0; // rax
  __int64 v1; // rdx
  void *v2; // rcx
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v3[1] = 0LL;
    v3[0] = lambda_e718a0544dff81625095208958e3fed8_::_lambda_invoker_cdecl_;
    CByteHashTable::_RemoveCallback(*v0, v1, CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback, v3);
    v2 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( v2 )
      CZeroInitNew::operator delete(v2);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
  }
}
