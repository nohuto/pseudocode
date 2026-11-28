/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___ @ 0x1803A8B20
 * Callers:
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x1803A9864 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___(
        const ProgressTile::StartDelayedAction::__l5::<lambda_6303bdb98b014513756cb7844297cea0> *func,
        HGADGET__ **a2)
{
  ProgressTile *v4; // rax

  operator delete(func[1].__this);
  v4 = (ProgressTile *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->__vftable = (ProgressTile_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_6303bdb98b014513756cb7844297cea0___::_vftable_;
    v4->_hgDisplayNode = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
