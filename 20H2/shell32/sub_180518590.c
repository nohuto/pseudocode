/*
 * XREFs of sub_180518590 @ 0x180518590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     ILGetNext @ 0x18010B7D0 (ILGetNext.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180518BBC @ 0x180518BBC (sub_180518BBC.c)
 *     sub_1805191B0 @ 0x1805191B0 (sub_1805191B0.c)
 */

__int64 __fastcall sub_180518590(int a1, ITEMIDLIST *a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rsi
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // rbp
  int v12; // ebx
  __int64 v13; // rax
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  v10 = ILGetNext(a2);
  v11 = v10;
  if ( v10 && v10->mkid.cb )
  {
    v12 = sub_1800A91C4(&a2->mkid.cb, (__int64 *)pv);
    if ( v12 >= 0 )
    {
      v12 = sub_1805191B0(a1 - 8, pv[0], a3, (unsigned int)&stru_1805F47A8, (__int64)&a5);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, __int64, _QWORD *, __int64))(*(_QWORD *)a5 + 40LL))(
                a5,
                v11,
                a3,
                a4,
                v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
      }
      CoTaskMemFree(pv[0]);
    }
  }
  else
  {
    v13 = *a4 - 0x11CE42CB55272A00LL;
    if ( *a4 == 0x11CE42CB55272A00LL )
      v13 = a4[1] - 0x51B84B00AA003581LL;
    if ( v13 )
      return (unsigned int)sub_1805191B0(a1 - 8, (_DWORD)a2, a3, (_DWORD)a4, v5);
    else
      return (unsigned int)sub_180518BBC(a2, a4, v5);
  }
  return (unsigned int)v12;
}
