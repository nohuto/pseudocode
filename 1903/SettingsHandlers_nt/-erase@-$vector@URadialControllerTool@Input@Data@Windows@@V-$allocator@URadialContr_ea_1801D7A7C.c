/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@@Z @ 0x1801D7A7C
 * Callers:
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801D46CC (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801C05F4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D2194 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  void **v3; // rdi
  __int64 v4; // rsi
  void **v8; // rsi
  _QWORD *result; // rax

  v3 = *(void ***)(a1 + 8);
  v4 = a3 + 144;
  if ( (void **)(a3 + 144) != v3 )
  {
    do
    {
      Windows::Data::Input::RadialControllerTool::operator=(v4 - 144, v4);
      v4 += 144LL;
    }
    while ( (void **)v4 != v3 );
    v3 = *(void ***)(a1 + 8);
  }
  v8 = v3 - 18;
  do
  {
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v8);
    v8 += 18;
  }
  while ( v8 != v3 );
  *(_QWORD *)(a1 + 8) -= 144LL;
  result = a2;
  *a2 = a3;
  return result;
}
