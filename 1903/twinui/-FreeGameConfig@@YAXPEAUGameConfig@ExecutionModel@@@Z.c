/*
 * XREFs of ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801874A4
 * Callers:
 *     ??1?$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1?FreeGameConfig@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x180187108 (--1-$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1-FreeGameConfig@@YAX0@Z$$T$0A@@wil.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180189C6C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall FreeGameConfig(ExecutionModel::GameConfig *gc)
{
  ExecutionModel::GameDescriptor *Descriptors; // rcx
  unsigned int v3; // edi
  __int128 v4; // xmm1
  __int64 v5; // xmm0_8
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  CoTaskMemFree((LPVOID)gc->ExeName);
  Descriptors = gc->Descriptors;
  v3 = 0;
  if ( Descriptors )
  {
    if ( gc->DescriptorCount )
    {
      do
        CoTaskMemFree(*(LPVOID *)(gc->DescriptorOffset + 16LL * v3++ + 8));
      while ( v3 < gc->DescriptorCount );
      Descriptors = gc->Descriptors;
    }
    CoTaskMemFree(Descriptors);
  }
  memset_0(v6, 0, 0x28uLL);
  v4 = v6[1];
  *(_OWORD *)&gc->Revision = v6[0];
  v5 = v7;
  *(_OWORD *)&gc->DescriptorCount = v4;
  *(_QWORD *)&gc->Flags.0 = v5;
}
