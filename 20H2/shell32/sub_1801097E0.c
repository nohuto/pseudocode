/*
 * XREFs of sub_1801097E0 @ 0x1801097E0
 * Callers:
 *     sub_180109770 @ 0x180109770 (sub_180109770.c)
 *     sub_18033D3E4 @ 0x18033D3E4 (sub_18033D3E4.c)
 *     sub_1805170B8 @ 0x1805170B8 (sub_1805170B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801097E0(__int64 a1)
{
  unsigned int v2; // ebx
  int *v3; // rdi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &pidl);
  v2 = 0;
  v3 = (int *)&unk_180611A48;
  do
  {
    if ( SHGetSpecialFolderLocation_0(0LL, *v3, &ppidl) >= 0 && ppidl )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
      CoTaskMemFree(ppidl);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 3 );
  return 0LL;
}
