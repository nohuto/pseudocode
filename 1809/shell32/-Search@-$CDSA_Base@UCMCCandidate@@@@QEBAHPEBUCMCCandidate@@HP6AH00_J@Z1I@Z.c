/*
 * XREFs of ?Search@?$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z @ 0x180453FF0
 * Callers:
 *     ?SetCheck@CMultiComplete@@UEAAJPEBGH@Z @ 0x180454320 (-SetCheck@CMultiComplete@@UEAAJPEBGH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z @ 0x1804556BC (-s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CMCCandidate>::Search(HDSA *a1, const struct CMCCandidate *a2)
{
  int v4; // edi
  unsigned int v5; // esi
  int v6; // ebp
  int v7; // edi
  int v8; // ebx
  const struct CMCCandidate *ItemPtr; // rax
  int v10; // eax
  int v11; // edi
  const struct CMCCandidate *v12; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = -1;
  v6 = 0;
  v7 = v4 - 1;
  if ( v7 < 0 )
    return v5;
  while ( 1 )
  {
    v8 = (v7 + v6) / 2;
    ItemPtr = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*a1, v8);
    v10 = s_CandidateSortByValue(a2, ItemPtr, 0LL);
    if ( v10 >= 0 )
      break;
    v7 = v8 - 1;
LABEL_9:
    if ( v6 > v7 )
      return v5;
  }
  if ( v10 > 0 )
  {
    v6 = v8 + 1;
    goto LABEL_9;
  }
  if ( v8 > 0 )
  {
    do
    {
      v11 = v8 - 1;
      v12 = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*a1, v8 - 1);
      if ( (unsigned int)s_CandidateSortByValue(a2, v12, 0LL) )
        break;
      --v8;
    }
    while ( v11 > 0 );
  }
  return (unsigned int)v8;
}
