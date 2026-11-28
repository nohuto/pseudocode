/*
 * XREFs of sub_1805401E4 @ 0x1805401E4
 * Callers:
 *     sub_18053E160 @ 0x18053E160 (sub_18053E160.c)
 *     sub_18053FE80 @ 0x18053FE80 (sub_18053FE80.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048AB78 @ 0x18048AB78 (sub_18048AB78.c)
 *     sub_18053E7AC @ 0x18053E7AC (sub_18053E7AC.c)
 *     sub_180542228 @ 0x180542228 (sub_180542228.c)
 */

__int64 __fastcall sub_1805401E4(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v4; // edi
  __int64 v8; // r14
  LPVOID *v9; // r12
  int v10; // edi
  HWND v11; // rcx
  int v12; // edi
  int v13; // edx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-88h]
  _OWORD v17[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h]
  __int64 v19; // [rsp+60h] [rbp-48h]

  v3 = *(_DWORD *)a2;
  v4 = 0;
  if ( *(int *)a2 > 0 )
  {
    v8 = 0LL;
    do
    {
      v9 = *(LPVOID **)(v8 + *(_QWORD *)(a2 + 8));
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)a1 + 344LL))(a1, *v9) )
      {
        sub_18048AB78(v9, 1);
        sub_1800A6310(a2, v4);
        --v3;
      }
      else
      {
        ++v4;
        v8 += 8LL;
      }
    }
    while ( v4 < v3 );
  }
  v10 = *(_DWORD *)(a1 + 260);
  v11 = *(HWND *)(a1 + 240);
  v19 = 0LL;
  memset(v17, 0, sizeof(v17));
  v12 = v10 + 1;
  v18 = 0LL;
  if ( v12 >= (int)SendMessageW(v11, 0x418u, 0LL, 0LL) )
    v12 = -1;
  *((_QWORD *)&v17[0] + 1) = *(_QWORD *)(a1 + 216);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v17[0] + 1) + 8LL))(*((_QWORD *)&v17[0] + 1));
  v13 = *(_DWORD *)(a1 + 368);
  if ( (v13 & 0x800) != 0 )
    LODWORD(v17[0]) = 1;
  else
    LODWORD(v17[0]) = (v13 & 0x10200) == 0 ? 2 : 0;
  v14 = v18;
  if ( (v13 & 0x2000000) != 0 )
    v14 = 0x10000000LL;
  *(_QWORD *)&v18 = v14;
  if ( a3 )
  {
    sub_180542228(a1, a3);
    v13 = *(_DWORD *)(a1 + 368);
  }
  if ( (v13 & 0x200) == 0 )
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1);
  sub_18053E7AC(a2, a3, v12, (__int64)v17, v16, a1);
  return sub_1800444F8((__int64 *)v17 + 1);
}
