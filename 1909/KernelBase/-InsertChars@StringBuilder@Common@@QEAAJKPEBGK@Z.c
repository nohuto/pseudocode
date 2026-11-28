/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180045F18
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F04 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4D4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020AC0 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F7C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180045EBC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     AppXPreCreationExtension @ 0x18005DD10 (AppXPreCreationExtension.c)
 *     AppXLookupPerMachineValue @ 0x1800E4178 (AppXLookupPerMachineValue.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x1800E5538 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180045F8C (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuilder::InsertChars(
        Common::StringBuilder *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = a2;
  v8 = Common::StringBuilder::Insert(this, a2, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v6), a3, 2LL * a4);
    return 0LL;
  }
}
