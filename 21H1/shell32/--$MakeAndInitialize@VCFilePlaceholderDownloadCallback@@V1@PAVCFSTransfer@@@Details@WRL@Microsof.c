/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PAVCFSTransfer@@@Details@WRL@Microsoft@@YGJPAPAVCFilePlaceholderDownloadCallback@@$$QAPAVCFSTransfer@@@Z @ 0x69C118E1
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CFilePlaceholderDownloadCallback@@QAE@XZ @ 0x69C11B8B (--0CFilePlaceholderDownloadCallback@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QAEJPAUITransferAdviseSink@@@Z @ 0x69C15945 (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QAEJPAUITransferAdviseSink@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
        CFilePlaceholderDownloadCallback **a1,
        struct ITransferAdviseSink **a2)
{
  void *v4; // eax
  int v5; // esi
  CFilePlaceholderDownloadCallback *v6; // edi
  struct ITransferAdviseSink *v7; // edx
  CFilePlaceholderDownloadCallback *v9; // [esp+14h] [ebp-14h] BYREF
  void *v10; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v11 = 0;
  v4 = operator new(0x2Cu);
  v10 = v4;
  if ( v4 )
  {
    v6 = CFilePlaceholderDownloadCallback::CFilePlaceholderDownloadCallback((CFilePlaceholderDownloadCallback *)v4);
    LOBYTE(v11) = 1;
    v7 = *a2;
    v10 = 0;
    v9 = v6;
    v5 = CFilePlaceholderDownloadCallback::RuntimeClassInitialize((enum AgileReferenceOptions)v6, v7 != 0 ? &v7[2] : 0);
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, CFilePlaceholderDownloadCallback *))(*(_DWORD *)v6 + 4))(
          *(_DWORD *)(*(_DWORD *)v6 + 4),
          v6);
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v9);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v10);
  return v5;
}
