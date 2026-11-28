/*
 * XREFs of ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18043057C
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_101a8af5cf81329c392010ba7a2049ab___ @ 0x180430114 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_10.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_81e33b8c72980c882863433f318f2598___ @ 0x180430250 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_81.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180430C9C (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNestableFilePlaceholderCallback@@QEAA@XZ @ 0x180430644 (--0CNestableFilePlaceholderCallback@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180431A60 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z @ 0x180431EB0 (-RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
        CNestableFilePlaceholderCallback **a1,
        struct IUnknown **a2)
{
  CNestableFilePlaceholderCallback *v4; // rax
  int v5; // edi
  CNestableFilePlaceholderCallback *v6; // rax
  struct IUnknown *v7; // rdx
  CNestableFilePlaceholderCallback *v8; // rbx
  CNestableFilePlaceholderCallback *v10; // [rsp+30h] [rbp+8h] BYREF
  CNestableFilePlaceholderCallback *v11; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (CNestableFilePlaceholderCallback *)operator new((DirectUI *)0x90, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = CNestableFilePlaceholderCallback::CNestableFilePlaceholderCallback(v4);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    v5 = CNestableFilePlaceholderCallback::RuntimeClassInitialize(v6, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        _InterlockedIncrement((volatile signed __int32 *)v8 + 15);
      *a1 = v8;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
