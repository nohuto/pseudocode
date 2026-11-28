/*
 * XREFs of ??1CPinnedList@@UAE@XZ @ 0x6996337C
 * Callers:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UAE@XZ @ 0x698F8343 (--1-$CComObject@VCStartMenuPin@@@ATL@@UAE@XZ.c)
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UAE@XZ @ 0x69963332 (--1-$CComObject@VCTaskbandPin@@@ATL@@UAE@XZ.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QAEPAXI@Z @ 0x69B2E8A3 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QAEPAXI@Z.c)
 *     ??_ECStartMenuPin@@UAEPAXI@Z @ 0x69B2E8D4 (--_ECStartMenuPin@@UAEPAXI@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QAEPAXI@Z @ 0x69B9FAC7 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QAEPAXI@Z.c)
 *     ??_E?$CComContainedObject@VCTaskbandPin@@@ATL@@UAEPAXI@Z @ 0x69B9FAF8 (--_E-$CComContainedObject@VCTaskbandPin@@@ATL@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPinnedList::~CPinnedList(CPinnedList *this)
{
  int v2; // ecx

  CoTaskMemFree(*((LPVOID *)this + 12));
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), *((_DWORD *)this + 10));
  *((_DWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 7);
}
