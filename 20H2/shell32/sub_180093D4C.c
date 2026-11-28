/*
 * XREFs of sub_180093D4C @ 0x180093D4C
 * Callers:
 *     sub_1801294EC @ 0x1801294EC (sub_1801294EC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 *     sub_180093E14 @ 0x180093E14 (sub_180093E14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180093D4C(__int64 a1, __int64 a2, _BYTE *a3)
{
  _QWORD *v3; // r14
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)(a1 + 232);
  *a3 = 0;
  sub_180093E14(a1 + 232);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 48LL))(*v3, a1 + 240);
  if ( v6 < 0 )
  {
    v10 = 140;
LABEL_11:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v6);
    return (unsigned int)v6;
  }
  if ( !*(_QWORD *)a1 || !*(_QWORD *)(a1 + 248) )
    return 0LL;
  v6 = sub_180093928(a1, 0LL);
  if ( v6 < 0 )
  {
    v10 = 144;
    goto LABEL_11;
  }
  if ( !*(_BYTE *)(a1 + 244) )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 48LL))(*v3, a1 + 240);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  sub_18006CA9C((int)retaddr, 148, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v7);
  return v8;
}
