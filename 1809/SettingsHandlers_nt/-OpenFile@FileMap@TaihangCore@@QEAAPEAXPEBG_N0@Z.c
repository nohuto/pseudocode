/*
 * XREFs of ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180257790
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180255950 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255C38 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255D68 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x18025764C (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?EnableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802576DC (-EnableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

PVOID __fastcall TaihangCore::FileMap::OpenFile(
        PVOID *this,
        LPCWSTR lpFileName,
        unsigned __int8 a3,
        const unsigned __int16 *a4)
{
  int v4; // ebx
  int v7; // r9d
  DWORD v8; // r8d
  HANDLE FileW; // rax
  DWORD FileSize; // eax
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-18h] BYREF

  v4 = a3;
  TaihangCore::FileMap::Close((TaihangCore::FileMap *)this);
  v7 = 2 * (v4 ^ 1);
  v8 = (v4 ^ 1) + 1;
  *((_DWORD *)this + 7) = ((v4 ^ 1) + 2) << 30;
  *((_DWORD *)this + 9) = v7 + 2;
  *((_DWORD *)this + 10) = v7 + 4;
  *((_DWORD *)this + 8) = v8;
  FileW = CreateFileW(lpFileName, ((v4 ^ 1u) + 2) << 30, v8, 0LL, (v4 ^ 1u) + 3, 0, 0LL);
  *this = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  *((_WORD *)this + 22) = 0;
  FileSize = GetFileSize(FileW, 0LL);
  *((_DWORD *)this + 6) = FileSize;
  if ( !FileSize )
  {
    SetFilePointer(*this, 8, 0LL, 0);
    SetEndOfFile(*this);
  }
  if ( TaihangCore::FileMap::EnableMapping((TaihangCore::FileMap *)this) )
  {
    VirtualAddresses.NumberOfBytes = *((int *)this + 6);
    VirtualAddresses.VirtualAddress = this[2];
    CurrentProcess = GetCurrentProcess();
    PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0);
  }
  return this[2];
}
