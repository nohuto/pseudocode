/*
 * XREFs of sub_180541490 @ 0x180541490
 * Callers:
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048AD58 @ 0x18048AD58 (sub_18048AD58.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 */

void __fastcall sub_180541490(__int64 a1, const ITEMIDLIST *a2, unsigned int a3, unsigned int a4)
{
  int v8; // eax
  int v9; // r12d
  LPITEMIDLIST v10; // rbp
  int v11; // eax

  v8 = sub_1805403BC(a1, (__int64)a2, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( (a3 & 1) == 0 && v8 >= 0 )
    goto LABEL_25;
  v10 = a2 ? ILCloneFirst(a2) : 0LL;
  if ( (a3 & 1) != 0 || !(*(unsigned int (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)a1 + 344LL))(a1, v10) )
  {
    if ( (a3 & 2) != 0 )
      a4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1);
    if ( (a3 & 1) == 0 )
    {
      v11 = *(_DWORD *)(a1 + 368);
      if ( (v11 & 0x200) != 0 )
      {
        a4 = *(_DWORD *)(a1 + 260);
        if ( a4 == -1 )
        {
          a4 = 0;
        }
        else if ( (*(_BYTE *)(a1 + 264) & 1) != 0 )
        {
          ++a4;
        }
      }
      else if ( (a3 & 2) != 0 )
      {
        v11 |= 0x400u;
      }
      *(_DWORD *)(a1 + 368) = v11 | 0x110000;
    }
    (*(void (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, v10, a3, a4);
    if ( (a3 & 1) == 0 )
      sub_18048AD58(*(_QWORD *)(a1 + 280));
    if ( (*(_DWORD *)(a1 + 368) & 0x200) != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 368LL))(a1, a4, 0LL);
      *(_DWORD *)(a1 + 368) &= ~0x200u;
    }
  }
  else
  {
    CoTaskMemFree(v10);
  }
  if ( v9 >= 0 )
LABEL_25:
    (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 240LL))(a1, a2);
}
