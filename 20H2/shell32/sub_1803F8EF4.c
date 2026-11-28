/*
 * XREFs of sub_1803F8EF4 @ 0x1803F8EF4
 * Callers:
 *     sub_1803F7DE0 @ 0x1803F7DE0 (sub_1803F7DE0.c)
 *     sub_1803F8D30 @ 0x1803F8D30 (sub_1803F8D30.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F8EF4(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int16 v4; // dx
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v10; // [rsp+24h] [rbp-74h]
  __int128 v11; // [rsp+28h] [rbp-70h]
  __int128 v12; // [rsp+38h] [rbp-60h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, void *, _BYTE *))(**(_QWORD **)(a1 + 64) + 80LL))(
         *(_QWORD *)(a1 + 64),
         &unk_1806500C8,
         v9);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 240) - v11;
    if ( !v3 )
      v3 = *(_QWORD *)(a1 + 248) - *((_QWORD *)&v11 + 1);
    v4 = v10;
    if ( v3 || *(_WORD *)(a1 + 256) != v10 )
      goto LABEL_9;
    v5 = *(_QWORD *)(a1 + 260) - v12;
    if ( !v5 )
      v5 = *(_QWORD *)(a1 + 268) - *((_QWORD *)&v12 + 1);
    if ( v5 )
    {
LABEL_9:
      v6 = v11;
      *(_DWORD *)(a1 + 112) = 0;
      v7 = v12;
      *(_WORD *)(a1 + 256) = v4;
      *(_OWORD *)(a1 + 240) = v6;
      *(_OWORD *)(a1 + 260) = v7;
      sub_18001D3AC((__int64 *)(a1 + 80));
    }
  }
  return (unsigned int)v2;
}
