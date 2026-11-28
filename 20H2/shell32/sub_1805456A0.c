/*
 * XREFs of sub_1805456A0 @ 0x1805456A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805456A0(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 v3; // xmm1_8
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]

  v2 = *a2;
  v3 = *((_QWORD *)a2 + 2);
  v4 = (*(_DWORD *)(a1 + 128) >> 1) & 7;
  v14 = v3;
  v13 = v2;
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 2 && SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 104) + 16LL), 0x45Eu, *(int *)(a1 + 116), 320LL) )
        return 0LL;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 88);
      if ( v8 )
        return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 64LL))(v8, &v13);
    }
    return 2147614723LL;
  }
  v9 = *(__int64 **)(a1 + 40);
  if ( !v9 )
    return 2147614723LL;
  v10 = *v9;
  v11 = v2;
  v12 = v3;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 200))(v9, &v11);
}
