/*
 * XREFs of ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z @ 0x180369944
 * Callers:
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180369B0C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x180369EC8 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall CloneSharableItemDescriptor(const char **a1, struct SHARABLE_ITEM_DESCRIPTOR *a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  const char *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  const char *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const char *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-18h]
  __int64 v18; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  v5 = -1LL;
  v6 = *a1;
  do
    ++v5;
  while ( *(_WORD *)&v6[2 * v5] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, v6, v5, v16, (char **)a2);
  if ( v9 < 0 )
    goto LABEL_11;
  v10 = a1[2];
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)&v10[2 * v11] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v11, v17, (char **)a2 + 2);
  if ( v9 < 0 )
    goto LABEL_11;
  v14 = a1[1];
  if ( v14 )
  {
    do
      ++v2;
    while ( *(_WORD *)&v14[2 * v2] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v2, v18, (char **)a2 + 1);
  }
  if ( v9 < 0 )
LABEL_11:
    FreeSharableItemDescriptor(a2);
  return (unsigned int)v9;
}
