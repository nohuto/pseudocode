/*
 * XREFs of ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x18024379C
 * Callers:
 *     ?CreateUIProcessSnapshot@@YA?AV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z @ 0x180243DA0 (-CreateUIProcessSnapshot@@YA-AV-$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180243944 (--0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<UIProcessSnapshot,unsigned long &,tagPOINT const &>(
        _QWORD *a1,
        unsigned int *a2,
        const struct tagPOINT *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  std::_Ref_count_base *v8; // rcx

  v6 = operator new(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj<UIProcessSnapshot>::`vftable';
    UIProcessSnapshot::UIProcessSnapshot((UIProcessSnapshot *)(v6 + 4), *a2, a3);
  }
  else
  {
    v7 = 0LL;
  }
  a1[1] = v7;
  *a1 = v7 + 4;
  if ( v7 != (_DWORD *)-16LL )
  {
    if ( v7 )
      _InterlockedIncrement(v7 + 3);
    v8 = (std::_Ref_count_base *)*((_QWORD *)v7 + 4);
    if ( v8 )
      std::_Ref_count_base::_Decwref(v8);
    *((_QWORD *)v7 + 4) = v7;
    *((_QWORD *)v7 + 3) = v7 + 4;
  }
  return a1;
}
