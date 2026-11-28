/*
 * XREFs of sub_1804676F4 @ 0x1804676F4
 * Callers:
 *     sub_1804685F0 @ 0x1804685F0 (sub_1804685F0.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_18046AEC8 @ 0x18046AEC8 (sub_18046AEC8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1804676F4(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  DirectUI::Value *Graphic; // rsi
  void *v7; // rcx
  DirectUI::Value *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x46u, (__int64)&unk_180645C90, *(_DWORD *)(a1 + 4));
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, qword_1806DA348) )
    {
      Graphic = DirectUI::Value::CreateGraphic(*(HBITMAP *)(a1 + 16), 2u, 0xFFFFFFFF, 0, 0, 0);
      v8 = 0LL;
      sub_1800C5FE4(&v8);
      v8 = Graphic;
      if ( Graphic )
      {
        *(_QWORD *)(a1 + 16) = 0LL;
        sub_18046AEC8(v4, *(_DWORD *)a1, *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), (__int64)Graphic);
      }
      sub_1800C5FE4(&v8);
    }
  }
  v7 = *(void **)(a1 + 16);
  if ( v7 )
  {
    DeleteObject(v7);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
