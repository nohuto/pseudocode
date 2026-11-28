/*
 * XREFs of _ObjectArrayAdapter_IApplicationView_::begin_::_1_::dtor$0 @ 0x180111DFC
 * Callers:
 *     <none>
 * Callees:
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800CCAF8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 */

void __fastcall ObjectArrayAdapter_IApplicationView_::begin_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(*(ObjectArrayAdapter<IApplicationView>::Iterator **)(a2 + 88));
  }
}
