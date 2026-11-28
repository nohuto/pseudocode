/*
 * XREFs of sub_1803DED70 @ 0x1803DED70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D93C0 @ 0x1803D93C0 (sub_1803D93C0.c)
 *     sub_1803E57E8 @ 0x1803E57E8 (sub_1803E57E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DED70(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64); // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)); // rdi
  __int64 (__fastcall ***v11)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 56) + 56LL))(*(_QWORD *)(a1 + 56), &v12);
  if ( v5 >= 0 )
  {
    if ( v12 != *(_DWORD *)(a1 + 68) || !*(_QWORD *)(a1 + 48) )
    {
      *(_DWORD *)(a1 + 68) = v12;
      v6 = *(_QWORD *)(a1 + 56);
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v6 + 48LL);
      sub_18001D3AC((__int64 *)(a1 + 48));
      v5 = v7(v6, *(_QWORD *)(a1 + 40), a1 + 48);
      if ( v5 < 0 )
        return (unsigned int)v5;
      sub_1803E57E8(a1);
    }
    if ( *(_BYTE *)(a1 + 64) && *(_QWORD *)(a1 + 48) )
    {
      v13 = 0LL;
      v5 = sub_1803D93C0((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48), &v13);
      if ( v5 >= 0 )
      {
        v11 = 0LL;
        v8 = v13;
        v9 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v13 + 96LL);
        sub_18001D3AC((__int64 *)&v11);
        v5 = v9(v8, &v11);
        if ( v5 >= 0 )
          v5 = (**v11)(v11, &stru_1805F4598, a3);
        sub_18001D3AC((__int64 *)&v11);
      }
      sub_18001D3AC(&v13);
    }
    else
    {
      sub_180021C14((__int64 *)(a1 + 48));
      *a3 = *(_QWORD *)(a1 + 48);
      return 0;
    }
  }
  return (unsigned int)v5;
}
