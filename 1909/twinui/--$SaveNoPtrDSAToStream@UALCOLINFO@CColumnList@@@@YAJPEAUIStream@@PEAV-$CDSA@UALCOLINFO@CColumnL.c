/*
 * XREFs of ??$SaveNoPtrDSAToStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x180418F1C
 * Callers:
 *     ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x1804194A0 (-Save@CColumnList@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008BC00 (DSA_GetItemPtr.c)
 */

int __fastcall SaveNoPtrDSAToStream<CColumnList::ALCOLINFO>(IStream *pstm, HDSA *a2)
{
  HDSA v2; // rax
  ULONG v5; // ebx
  int result; // eax
  PVOID ItemPtr; // rax
  int pv; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
    v2 = (HDSA)*(unsigned int *)v2;
  pv = (int)v2;
  v5 = 24 * (_DWORD)v2;
  if ( (unsigned __int64)(24LL * (_QWORD)v2) > 0xFFFFFFFF )
    return -2147024362;
  result = IStream_Write(pstm, &pv, 4u);
  if ( result >= 0 )
  {
    if ( pv )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*a2, 0);
      return IStream_Write(pstm, ItemPtr, v5);
    }
  }
  return result;
}
