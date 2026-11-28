/*
 * XREFs of sub_1800D3470 @ 0x1800D3470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     sub_180028280 @ 0x180028280 (sub_180028280.c)
 *     sub_18040DE58 @ 0x18040DE58 (sub_18040DE58.c)
 */

__int64 __fastcall sub_1800D3470(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx

  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") )
  {
    if ( sub_180028280(*(IUnknown **)(a1 - 8)) )
    {
      sub_180025DEC(a1 - 224);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 32);
      if ( v4 )
        sub_18040DE58(a1 - 224, v4, 2LL);
    }
  }
  return 0LL;
}
