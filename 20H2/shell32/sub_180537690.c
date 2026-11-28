/*
 * XREFs of sub_180537690 @ 0x180537690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180516018 @ 0x180516018 (sub_180516018.c)
 */

__int64 __fastcall sub_180537690(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rcx
  unsigned int v9; // edi
  int v10; // eax

  v6 = *(_QWORD *)(a1 + 32);
  v9 = 1;
  if ( v6 )
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  if ( a3 == 5 )
  {
    v10 = SendMessageW(*(HWND *)(a1 + 40), 0x419u, *(unsigned int *)(a2 + 24), 0LL);
    if ( (*(_BYTE *)a5 & 2) != 0
      && v10 >= 0
      && !(unsigned int)sub_180516018(*(HWND *)(a1 + 40), (const RECT *)(a1 + 48), v10) )
    {
      *(_DWORD *)(a5 + 8) |= 0x80u;
      return 0;
    }
  }
  return v9;
}
