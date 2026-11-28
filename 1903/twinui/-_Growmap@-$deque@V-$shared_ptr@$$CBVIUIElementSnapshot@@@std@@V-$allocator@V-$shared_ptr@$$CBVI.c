/*
 * XREFs of ?_Growmap@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023BE1C
 * Callers:
 *     ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C7BC (-push_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 *     ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C878 (-push_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$sha_ea_18023C878.c)
 *     ?push_front@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C914 (-push_front@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CB.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Growmap(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this,
        unsigned __int64 _Count)
{
  unsigned __int64 Mapsize; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 Myoff; // rbp
  char *v7; // r14
  __int64 v8; // r15
  size_t v9; // rbx
  char *v10; // rax
  std::shared_ptr<IUIElementSnapshot const > **Map; // rdx
  char *v12; // rcx
  char *v13; // rax
  void *v14; // rcx
  size_t v15; // r8
  char *v16; // rax
  std::shared_ptr<IUIElementSnapshot const > **v17; // rcx

  Mapsize = this->_Mapsize;
  v4 = 1LL;
  if ( Mapsize )
    v4 = Mapsize;
  while ( 1 )
  {
    v5 = v4 - Mapsize;
    if ( v4 != Mapsize && v4 >= 8 )
      break;
    if ( 0xFFFFFFFFFFFFFFFLL - v4 < v4 )
      std::_Xlength_error("deque<T> too long");
    v4 *= 2LL;
  }
  Myoff = this->_Myoff;
  if ( v4 > 0x1FFFFFFFFFFFFFFFLL || (v7 = (char *)operator new(8 * v4)) == 0LL )
    std::_Xbad_alloc();
  v8 = 8 * Myoff;
  v9 = (8 * this->_Mapsize - 8 * Myoff) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = (char *)memmove_0(&v7[8 * Myoff], &this->_Map[Myoff], v9);
  Map = this->_Map;
  v12 = &v10[v9];
  if ( Myoff > v5 )
  {
    memmove_0(v12, Map, 8 * v5);
    v16 = (char *)memmove_0(v7, &this->_Map[v5], (v8 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL)
        + ((v8 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v5 )
      goto LABEL_19;
    v14 = v16;
    v15 = 8 * v5;
    goto LABEL_18;
  }
  v13 = (char *)memmove_0(v12, Map, 8 * Myoff) + v8;
  if ( v5 != Myoff )
    memset_0(v13, 0, 8 * (v5 - Myoff));
  if ( Myoff )
  {
    v14 = v7;
    v15 = 8 * Myoff;
LABEL_18:
    memset_0(v14, 0, v15);
  }
LABEL_19:
  v17 = this->_Map;
  if ( v17 )
    operator delete(v17);
  this->_Mapsize += v5;
  this->_Map = (std::shared_ptr<IUIElementSnapshot const > **)v7;
}
