/*
 * XREFs of sub_1800D34D0 @ 0x1800D34D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040678 @ 0x180040678 (sub_180040678.c)
 *     sub_1800D359C @ 0x1800D359C (sub_1800D359C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D34D0(__int64 a1, const GUID *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  IUnknown **v9; // rbx
  IUnknown *v10; // r9
  __int64 v13; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - 0x4CBCEE7DD7128EBELL;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == 0x4CBCEE7DD7128EBELL )
    v6 = *(_QWORD *)a2->Data4 - 0x4C05255396666D88LL;
  if ( v6 )
  {
    v13 = *(_QWORD *)&a2->Data1 - 0x448D7B68A3B24A0ALL;
    if ( *(_QWORD *)&a2->Data1 == 0x448D7B68A3B24A0ALL )
      v13 = *(_QWORD *)a2->Data4 + 0x2EC563FAFF388667LL;
    if ( !v13 )
      return (unsigned int)sub_180040678(a1 - 32, a2, a3, (__int64)a4);
  }
  else
  {
    v9 = (IUnknown **)(a1 + 72);
    v10 = *(IUnknown **)(a1 + 72);
    if ( v10 )
      return ((unsigned int (__fastcall *)(IUnknown *, __int64, _QWORD *))v10->lpVtbl->QueryInterface)(v10, a3, a4);
    sub_1800D359C(a1, a1 + 72);
    if ( *v9 )
    {
      IUnknown_SetSite(*v9, (IUnknown *)((a1 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 32) >> 64)));
      if ( (v10 = *v9) != 0LL )
        return ((unsigned int (__fastcall *)(IUnknown *, __int64, _QWORD *))v10->lpVtbl->QueryInterface)(v10, a3, a4);
    }
  }
  return v8;
}
