/*
 * XREFs of ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027F568
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027FF20 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18027FA14 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        InputDialMenuItem *_First,
        InputDialMenuItem *_Last,
        InputDialMenuItem *_Dest,
        std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  InputDialMenuItem *v5; // rbx
  InputDialMenuItem *result; // rax
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *v10; // [rsp+50h] [rbp+18h]

  v10 = _Dest;
  v5 = _Dest;
  try
  {
    while ( _First != _Last )
    {
      InputDialMenuItem::InputDialMenuItem(v5++, _First);
      v10 = v5;
      ++_First;
    }
    result = v5;
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v10; ++i )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return result;
}
