/*
 * XREFs of ??$SaveNoPtrDSAToStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x1803ACD74
 * Callers:
 *     ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x1803AD290 (-Save@CColumnList@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1803BBE80 (DSA_GetItemPtr.c)
 */

signed int __fastcall SaveNoPtrDSAToStream<CColumnList::ALCOLINFO>(IStream *pstm, HDSA *a2)
{
  unsigned int v4; // r8d
  ULONG v5; // esi
  unsigned __int64 v6; // rcx
  signed int result; // eax
  PVOID ItemPtr; // rax
  unsigned int pv; // [rsp+38h] [rbp+10h] BYREF

  if ( *a2 )
    v4 = *(_DWORD *)*a2;
  else
    v4 = 0;
  v5 = -1;
  pv = v4;
  v6 = 24LL * v4;
  if ( v6 <= 0xFFFFFFFF )
    v5 = 24 * v4;
  result = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v6 <= 0xFFFFFFFF )
  {
    result = IStream_Write(pstm, &pv, 4u);
    if ( result >= 0 )
    {
      if ( pv )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*a2, 0);
        return IStream_Write(pstm, ItemPtr, v5);
      }
    }
  }
  return result;
}
