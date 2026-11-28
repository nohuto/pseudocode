/*
 * XREFs of ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x18021D440
 * Callers:
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x18021F528 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x18021EA50 (-Release@CComposeCallback@@UEAAKXZ.c)
 */

__int64 __fastcall CComposeCallback_CreateInstance(
        struct CTLTStore *a1,
        struct IAggregateImageList *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *v7 = &CComposeCallback::`vftable';
    v7[2] = a1;
    v7[3] = a2;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[3] + 8LL))(v7[3]);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_1805061E0, &GUID_96ac5be8_bb26_4a9d_9212_1a9a91fdae25, a4);
    CComposeCallback::Release((CComposeCallback *)v8);
  }
  return v9;
}
