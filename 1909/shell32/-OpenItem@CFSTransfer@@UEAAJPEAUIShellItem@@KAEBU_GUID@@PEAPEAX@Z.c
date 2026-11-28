/*
 * XREFs of ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180420360
 * Callers:
 *     <none>
 * Callees:
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x18041D2F8 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x180421290 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804215F0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180422464 (-_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180422B38 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180424F1C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180425A78 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 */

__int64 __fastcall CFSTransfer::OpenItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        unsigned int a3,
        struct _GUID *a4,
        void **a5)
{
  void **v5; // r14
  CFSTransfer *v6; // rsi
  int inited; // edi
  void *v12; // [rsp+70h] [rbp+8h] BYREF

  v5 = a5;
  v6 = (CFSTransfer *)((char *)this - 8);
  *a5 = 0LL;
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 2u, a3);
  if ( inited >= 0 )
  {
    if ( (*((_DWORD *)this + 46) & 0x4000) != 0 )
      inited = CFSTransfer::_CheckDecryptionUI(v6, *((const unsigned __int16 **)this + 22));
    if ( inited >= 0 )
    {
      inited = CFSTransfer::_OpenFileWithRetry(
                 v6,
                 *((const unsigned __int16 **)this + 22),
                 ((*((_DWORD *)this + 46) & 0x10) << 21) | (*((_BYTE *)this + 200) != 0 ? 136314880 : 0x8000000),
                 &v12,
                 (enum FSITEMRESOURCEFLAGS *)&a5);
      if ( (unsigned int)ShouldProceedWithOperation(inited) && v12 != (void *)-1LL )
        inited = CFSItemResources_CreateInstance(
                   *((const unsigned __int16 **)this + 22),
                   v12,
                   *((struct IShellItem **)this + 21),
                   a3,
                   *((_DWORD *)this + 46),
                   (int)a5,
                   *((_QWORD *)this + 24),
                   0,
                   a4,
                   v5);
      SafeCloseFileHandle(&v12);
    }
  }
  CFSTransfer::_ClearTransferInfo(v6);
  return (unsigned int)inited;
}
