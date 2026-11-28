/*
 * XREFs of sub_180332B5C @ 0x180332B5C
 * Callers:
 *     sub_180330E68 @ 0x180330E68 (sub_180330E68.c)
 *     sub_180332C9C @ 0x180332C9C (sub_180332C9C.c)
 *     sub_180332F00 @ 0x180332F00 (sub_180332F00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E420 @ 0x18032E420 (sub_18032E420.c)
 *     sub_180334F10 @ 0x180334F10 (sub_180334F10.c)
 */

__int64 __fastcall sub_180332B5C(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  void *v6; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v7[10]; // [rsp+30h] [rbp-9h] BYREF

  v4 = sub_18032E420(*(_QWORD *)(a1 + 352), a2, a3, &v6);
  if ( v4 >= 0 )
  {
    memset(v7, 0, 0x48uLL);
    v7[0] = -4294967224LL;
    v7[7] = 0x2E00000001LL;
    v7[3] = v6;
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v6 + 120LL))(v6, &v7[1]);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 392) + 24LL))(*(_QWORD *)(a1 + 392), &v7[5]);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v7[3] + 24LL))(v7[3], v7[5]);
        if ( v4 >= 0 )
        {
          v4 = sub_180334F10(a1, &word_1805F68C8);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 392) + 56LL))(
                   *(_QWORD *)(a1 + 392),
                   v7);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[5] + 16LL))(v7[5]);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
