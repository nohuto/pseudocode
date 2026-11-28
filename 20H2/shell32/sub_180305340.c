/*
 * XREFs of sub_180305340 @ 0x180305340
 * Callers:
 *     sub_180314248 @ 0x180314248 (sub_180314248.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180305340(DirectUI::Element *a1)
{
  char v1; // di
  unsigned __int16 ID; // bx

  v1 = 0;
  ID = DirectUI::Element::GetID(a1);
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsSrc")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsSrcInner")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDst")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDstInner")
    || ID == (unsigned __int16)StrToID(L"animationProgressSrc")
    || ID == (unsigned __int16)StrToID(L"animationProgressSrcInner")
    || ID == (unsigned __int16)StrToID(L"animationProgressDst")
    || ID == (unsigned __int16)StrToID(L"animationProgressDstInner") )
  {
    return 1;
  }
  return v1;
}
