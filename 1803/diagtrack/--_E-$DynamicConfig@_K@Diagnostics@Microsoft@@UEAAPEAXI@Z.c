/*
 * XREFs of ??_E?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A62F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A611C (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vector deleting destructor'(
        struct Microsoft::Diagnostics::ISettingReceiver *Block,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(Block, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(Block);
  return Block;
}
