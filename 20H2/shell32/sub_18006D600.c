/*
 * XREFs of sub_18006D600 @ 0x18006D600
 * Callers:
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 *     sub_1800D7990 @ 0x1800D7990 (sub_1800D7990.c)
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 *     sub_18055E680 @ 0x18055E680 (sub_18055E680.c)
 *     sub_18055E770 @ 0x18055E770 (sub_18055E770.c)
 * Callees:
 *     sub_18006D780 @ 0x18006D780 (sub_18006D780.c)
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006D600(__int64 a1, LONG *a2)
{
  const struct tagSIZE *Extent; // rdi
  LONG cx; // edi
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v8; // rsi
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rsi
  DirectUI::Element *v12; // rcx
  const struct tagSIZE *v13; // r14
  LONG v14; // eax
  LONG v15; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v16; // [rsp+68h] [rbp+40h] BYREF
  struct DirectUI::Value *v17; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v18; // [rsp+78h] [rbp+50h] BYREF

  Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 312), &v16);
  if ( (unsigned __int8)sub_18006D780(a1) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  v15 = cx;
  DirectUI::Value::Release(v16);
  v6 = *(DirectUI::Element **)(a1 + 320);
  if ( v6 )
  {
    v8 = DirectUI::Element::GetExtent(v6, &v17);
    if ( (unsigned __int8)sub_18006D780(a1) )
      v8 = (const struct tagSIZE *)((char *)v8 + 4);
    v9 = cx - v8->cx;
    v15 = v9;
    DirectUI::Value::Release(v17);
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 280LL))(*(_QWORD *)(a1 + 320));
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, qword_1806DA378) )
    {
      v11 = *(_QWORD *)(a1 + 320);
      v12 = *(DirectUI::Element **)(v11 + 304);
      if ( v12 )
      {
        v13 = DirectUI::Element::GetExtent(v12, &v18);
        if ( (unsigned __int8)sub_18006D780(v11) )
          v13 = (const struct tagSIZE *)((char *)v13 + 4);
        v14 = v13->cx;
        if ( !v13->cx )
          v14 = *(_DWORD *)(v11 + 264);
        v15 = v9 - v14;
        DirectUI::Value::Release(v18);
      }
    }
  }
  sub_18006DE60(a1, &v17);
  sub_18006DCB0(v17, &v15, 0LL);
  *a2 = v15;
  return 0LL;
}
