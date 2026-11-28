/*
 * XREFs of ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x1802574DC
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180255780 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255A60 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255B70 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x1802573D4 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?EnableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x180257448 (-EnableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

PVOID __fastcall TaihangCore::FileMap::OpenFile(
        PVOID *this,
        LPCWSTR lpFileName,
        unsigned __int8 a3,
        const unsigned __int16 *a4)
{
  int v4; // ebx
  HANDLE FileW; // rax
  DWORD FileSize; // eax
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-18h] BYREF

  v4 = a3;
  TaihangCore::FileMap::Close((TaihangCore::FileMap *)this);
  *((_DWORD *)this + 7) = ((v4 ^ 1) + 2) << 30;
  *((_DWORD *)this + 9) = 2 * (v4 ^ 1) + 2;
  *((_DWORD *)this + 10) = 2 * ((v4 ^ 1) + 2);
  *((_DWORD *)this + 8) = (v4 ^ 1) + 1;
  FileW = CreateFileW(lpFileName, ((v4 ^ 1u) + 2) << 30, (v4 ^ 1u) + 1, 0LL, (v4 ^ 1u) + 3, 0, 0LL);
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
