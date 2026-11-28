/*
 * XREFs of ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x180244A8C
 * Callers:
 *     ?CreateUIProcessSnapshot@@YA?AV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z @ 0x180245060 (-CreateUIProcessSnapshot@@YA-AV-$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180244C08 (--0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
std::shared_ptr<UIProcessSnapshot> *__fastcall std::make_shared<UIProcessSnapshot,unsigned long &,tagPOINT const &>(
        std::shared_ptr<UIProcessSnapshot> *result,
        unsigned int *_V0,
        const tagPOINT *_V1)
{
  char *v6; // rax
  char *v7; // rbx
  std::_Ref_count_base *v8; // rcx

  v6 = (char *)operator new(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 1;
    *(_QWORD *)v6 = std::_Ref_count_obj<UIProcessSnapshot>::`vftable';
    UIProcessSnapshot::UIProcessSnapshot((UIProcessSnapshot *)(v6 + 16), *_V0, _V1);
  }
  else
  {
    v7 = 0LL;
  }
  result->_Rep = (std::_Ref_count_base *)v7;
  result->_Ptr = (UIProcessSnapshot *)(v7 + 16);
  if ( v7 != (char *)-16LL )
  {
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)v7 + 3);
    v8 = (std::_Ref_count_base *)*((_QWORD *)v7 + 4);
    if ( v8 )
      std::_Ref_count_base::_Decwref(v8);
    *((_QWORD *)v7 + 4) = v7;
    *((_QWORD *)v7 + 3) = v7 + 16;
  }
  return result;
}
