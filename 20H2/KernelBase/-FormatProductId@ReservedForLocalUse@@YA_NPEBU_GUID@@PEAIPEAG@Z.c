/*
 * XREFs of ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1801087F0
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x180108650 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180108970 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x180112568 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int inserted; // eax
  char v8; // di
  PVOID *v9; // rcx
  _OWORD *v10; // rax
  int v11[2]; // [rsp+20h] [rbp-38h] BYREF
  PVOID *v12; // [rsp+28h] [rbp-30h]
  PVOID *v13; // [rsp+30h] [rbp-28h]
  PVOID P[2]; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2->Data1 >= 0x25 )
  {
    v12 = P;
    *(_QWORD *)v11 = &Common::StringBufferBuilder::`vftable';
    v15 = 0;
    v13 = P;
    *(_OWORD *)P = 0LL;
    inserted = Common::StringBuilder::InsertGuid((Common::StringBuilder *)v11, (unsigned int)a2, this);
    if ( inserted >= 0 )
    {
      v9 = v12;
      v10 = v12[1];
      *(_OWORD *)a3 = *v10;
      *((_OWORD *)a3 + 1) = v10[1];
      *((_OWORD *)a3 + 2) = v10[2];
      *((_OWORD *)a3 + 3) = v10[3];
      *((_QWORD *)a3 + 8) = *((_QWORD *)v10 + 8);
      *((_WORD *)a3 + 36) = 0;
      v8 = 1;
      a2->Data1 = *(_DWORD *)v9 + 1;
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
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    return v8;
  }
  else
  {
    a2->Data1 = 37;
    return 0;
  }
}
