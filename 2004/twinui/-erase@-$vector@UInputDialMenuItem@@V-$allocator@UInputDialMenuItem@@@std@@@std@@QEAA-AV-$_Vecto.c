/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x18026397C
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x18025D9C8 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180259600 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x180259E20 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

_QWORD *__fastcall std::vector<InputDialMenuItem>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  void **v3; // rdi
  __int64 v4; // rsi
  void **v8; // rsi
  _QWORD *result; // rax

  v3 = *(void ***)(a1 + 8);
  v4 = a3 + 168;
  if ( (void **)(a3 + 168) != v3 )
  {
    do
    {
      InputDialMenuItem::operator=(v4 - 168, v4);
      v4 += 168LL;
    }
    while ( (void **)v4 != v3 );
    v3 = *(void ***)(a1 + 8);
  }
  v8 = v3 - 21;
  do
  {
    InputDialMenuItem::~InputDialMenuItem(v8);
    v8 += 21;
  }
  while ( v8 != v3 );
  *(_QWORD *)(a1 + 8) -= 168LL;
  result = a2;
  *a2 = a3;
  return result;
}
