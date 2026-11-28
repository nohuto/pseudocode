/*
 * XREFs of ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180257CA0
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18025ACA4 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180259854 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        struct InputDialMenuItem *a1,
        struct InputDialMenuItem *a2,
        InputDialMenuItem *a3)
{
  InputDialMenuItem *v3; // rbx
  InputDialMenuItem *result; // rax
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      InputDialMenuItem::InputDialMenuItem(v3, a1);
      v3 = (InputDialMenuItem *)((char *)v3 + 168);
      v8 = v3;
      a1 = (struct InputDialMenuItem *)((char *)a1 + 168);
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (InputDialMenuItem *)((char *)i + 168) )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return result;
}
