/*
 * XREFs of sub_180422E60 @ 0x180422E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_180391288 @ 0x180391288 (sub_180391288.c)
 *     sub_180422C18 @ 0x180422C18 (sub_180422C18.c)
 */

__int64 __fastcall sub_180422E60(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v4; // rcx
  _WORD *v5; // rdi
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)sub_180422C18(a1 + 48) >= 0 )
  {
    v2 = StrToID(L"wakesection");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 224), v2);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (int)sub_1800A6D5C(v4, 64, 0x28uLL, &hMem) >= 0 )
    {
      v5 = hMem;
      *(_QWORD *)hMem = *(_QWORD *)(a1 + 56);
      if ( (int)sub_180055790(v5 + 4, 16LL, *(_QWORD *)(a1 + 24)) >= 0
        && (unsigned int)SHCORE_162(sub_180423BA0, v5, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        v5 = 0LL;
      }
      LocalFree(v5);
    }
    *(_DWORD *)(a1 + 64) = sub_180391288();
  }
  return sub_180422CD0(a1);
}
