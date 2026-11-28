/*
 * XREFs of _ObjectArrayAdapter_IApplicationView_::begin_::_1_::dtor$0 @ 0x18007769C
 * Callers:
 *     <none>
 * Callees:
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800473A8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 */

__int64 __fastcall ObjectArrayAdapter_IApplicationView_::begin_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(*(_QWORD *)(a2 + 88));
  }
  return result;
}
