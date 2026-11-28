/*
 * XREFs of ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801861E4
 * Callers:
 *     ??1?$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1?FreeGameConfig@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x180185E48 (--1-$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1-FreeGameConfig@@YAX0@Z$$T$0A@@wil.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801889AC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

void __fastcall FreeGameConfig(LPVOID *a1)
{
  void *v2; // rcx
  unsigned int v3; // edi
  __int128 v4; // xmm1
  void *v5; // xmm0_8
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v7; // [rsp+40h] [rbp-18h]

  CoTaskMemFree(a1[3]);
  v2 = a1[1];
  v3 = 0;
  if ( v2 )
  {
    if ( *((_DWORD *)a1 + 4) )
    {
      do
        CoTaskMemFree(*((LPVOID *)a1[1] + 2 * v3++ + 1));
      while ( v3 < *((_DWORD *)a1 + 4) );
      v2 = a1[1];
    }
    CoTaskMemFree(v2);
  }
  memset_0(v6, 0, 0x28uLL);
  v4 = v6[1];
  *(_OWORD *)a1 = v6[0];
  v5 = v7;
  *((_OWORD *)a1 + 1) = v4;
  a1[4] = v5;
}
