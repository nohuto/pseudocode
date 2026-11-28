/*
 * XREFs of ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBGAEAY0EB@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@$$QEAPEBGAEAY0EB@G2@Z @ 0x18014B8F4
 * Callers:
 *     _lambda_9bd7be234eea7897eddc9cc6ea5de428_::operator() @ 0x18014C480 (_lambda_9bd7be234eea7897eddc9cc6ea5de428_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CFileActivatedEventArgs@@QEAA@XZ @ 0x18014BFC4 (--0CFileActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18014E94C (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804284D4 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const *,unsigned short (&)[65],unsigned short const *>(
        volatile signed __int64 **a1,
        CMarshaledInterface *a2,
        unsigned __int16 **a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  CFileActivatedEventArgs *v9; // rax
  int v10; // edi
  volatile signed __int64 *v11; // rbx
  volatile int *v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  _QWORD v16[4]; // [rsp+30h] [rbp-38h] BYREF

  v16[1] = -2LL;
  *a1 = 0LL;
  v9 = (CFileActivatedEventArgs *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16[0] = v9;
  if ( v9 )
  {
    v16[2] = v9;
    v11 = (volatile signed __int64 *)CFileActivatedEventArgs::CFileActivatedEventArgs(v9);
    v16[0] = v11;
    v10 = CFileActivatedEventArgs::RuntimeClassInitialize((CFileActivatedEventArgs *)v11, a2, *a3, a4, *a5);
    if ( v10 >= 0 )
    {
      if ( v11 )
      {
        v13 = *((_QWORD *)v11 + 39);
        while ( v13 >= 0 )
        {
          if ( (_DWORD)v13 != 0x7FFFFFFF )
          {
            v14 = v13;
            v13 = _InterlockedCompareExchange64(v11 + 39, v13 + 1, v13);
            if ( v14 != v13 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v13 + 16),
          v12);
      }
LABEL_11:
      *a1 = v11;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
