/*
 * XREFs of ?FlushFileClassExclusive@@YAX_N@Z @ 0x180048D6C
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18000E4D8 (-EnsureFileClassTables@@YA_NXZ.c)
 *     FlushFileClass @ 0x180048D20 (FlushFileClass.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18003D3D4 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x180048CFC (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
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
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v2);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
  }
}
