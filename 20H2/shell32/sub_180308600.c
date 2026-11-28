/*
 * XREFs of sub_180308600 @ 0x180308600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180304998 @ 0x180304998 (sub_180304998.c)
 *     sub_18030A758 @ 0x18030A758 (sub_18030A758.c)
 *     sub_1803149A0 @ 0x1803149A0 (sub_1803149A0.c)
 *     sub_180317050 @ 0x180317050 (sub_180317050.c)
 *     sub_1803182B8 @ 0x1803182B8 (sub_1803182B8.c)
 *     sub_18031883C @ 0x18031883C (sub_18031883C.c)
 *     sub_180318F10 @ 0x180318F10 (sub_180318F10.c)
 *     sub_18031906C @ 0x18031906C (sub_18031906C.c)
 */

__int64 __fastcall sub_180308600(__int64 a1)
{
  int v2; // esi
  char v3; // al
  int v4; // edx
  int v5; // r8d
  LONGLONG v6; // r15
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // rdi
  DirectUI::Element *v10; // rdi
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v12; // rbx
  int v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  LONGLONG qdw; // [rsp+B8h] [rbp+58h] BYREF

  v2 = sub_180304998(a1 + 400, &v20, &v19, &v18, &v17, &v16, &qdw);
  if ( v2 >= 0 )
  {
    sub_1803149A0(a1 - 24, v20, v19);
    v3 = sub_180317050(a1 - 24);
    v6 = qdw;
    v7 = v16;
    v8 = v17;
    if ( v3 )
    {
      sub_18031883C(a1 - 24, v4, v5, v18, v17, qdw);
      sub_1803182B8(a1 - 24, v18, v8, v7, v6);
    }
    sub_18030A758(*(_QWORD *)(a1 + 152), v20, v19, v18, v8, v7, v6, *(_DWORD *)(a1 + 492));
    v9 = *(_QWORD *)(a1 + 160);
    sub_18031906C(v9, v20, v19, v18, v14, v7, v15, qdw);
    if ( !*(_BYTE *)(v9 + 155) )
      sub_180318F10(v9);
    v10 = *(DirectUI::Element **)(a1 + 128);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*(unsigned int *)(a1 + 492), 0LL);
    v12 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v10, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBF60, 1, Int);
      DirectUI::Value::Release(v12);
    }
  }
  return (unsigned int)v2;
}
