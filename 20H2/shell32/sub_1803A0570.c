/*
 * XREFs of sub_1803A0570 @ 0x1803A0570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2548 @ 0x1803A2548 (sub_1803A2548.c)
 *     sub_1803A2AC4 @ 0x1803A2AC4 (sub_1803A2AC4.c)
 */

__int64 __fastcall sub_1803A0570(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v11; // ebx
  __int64 v12; // rax
  int ItemArrayFromItemStore; // eax
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF

  *a7 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v11 = sub_1803A2548(a1, a4, a5, &v15);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  if ( v11 >= 0 )
  {
    v12 = *a6 - 0x456F1F85B63EA76DLL;
    if ( *a6 == 0x456F1F85B63EA76DLL )
      v12 = a6[1] + 0x747A0561EAB7635FLL;
    if ( v12 )
    {
      ItemArrayFromItemStore = (**(__int64 (__fastcall ***)(__int64, _QWORD *, _QWORD *))v15)(v15, a6, a7);
    }
    else
    {
      if ( !a2 )
      {
        v11 = -2147024809;
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        return (unsigned int)v11;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             0LL,
             &unk_180639160,
             &v16) >= 0 )
      {
        sub_1803A2AC4(v16, a1, v15, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      ItemArrayFromItemStore = CreateItemArrayFromItemStore(a3, a2, a1, v15, a6, a7);
    }
    v11 = ItemArrayFromItemStore;
    goto LABEL_12;
  }
  return (unsigned int)v11;
}
