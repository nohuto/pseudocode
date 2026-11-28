/*
 * XREFs of ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800DC608
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800DC468 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800DC790 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x1800E5538 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int inserted; // eax
  char v8; // di
  int *v9; // rcx
  __int64 v10; // rax
  int v11[2]; // [rsp+20h] [rbp-38h] BYREF
  PVOID P; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]
  void **v14; // [rsp+38h] [rbp-20h] BYREF
  int *v15; // [rsp+40h] [rbp-18h]
  int *v16; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2->Data1 >= 0x25 )
  {
    *(_QWORD *)v11 = 0LL;
    P = 0LL;
    v13 = 0;
    v15 = v11;
    v14 = &Common::StringBufferBuilder::`vftable';
    v16 = v11;
    inserted = Common::StringBuilder::InsertGuid((Common::StringBuilder *)&v14, (unsigned int)a2, this);
    if ( inserted >= 0 )
    {
      v9 = v15;
      v10 = *((_QWORD *)v15 + 1);
      *(_OWORD *)a3 = *(_OWORD *)v10;
      *((_OWORD *)a3 + 1) = *(_OWORD *)(v10 + 16);
      *((_OWORD *)a3 + 2) = *(_OWORD *)(v10 + 32);
      *((_OWORD *)a3 + 3) = *(_OWORD *)(v10 + 48);
      *((_QWORD *)a3 + 8) = *(_QWORD *)(v10 + 64);
      *((_WORD *)a3 + 36) = 0;
      v8 = 1;
      a2->Data1 = *v9 + 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
        (const char *)(unsigned int)inserted);
      v8 = 0;
    }
    if ( P )
      Common::GlobalHeap::Free(P);
    return v8;
  }
  else
  {
    a2->Data1 = 37;
    return 0;
  }
}
