/*
 * XREFs of AssocKeyFromElement @ 0x180034E08
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x18000F730 (IInitializeCommand_InitializeWithAssocElement.c)
 *     SHGetAssocKeys @ 0x180018CF0 (SHGetAssocKeys.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180034C98 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068990 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x1800B80C0 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802554D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x180255BB4 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803893D0 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x1804030D0 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocKeyFromElement(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = (**a1)(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 131097LL, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
