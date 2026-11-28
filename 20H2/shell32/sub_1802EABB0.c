/*
 * XREFs of sub_1802EABB0 @ 0x1802EABB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1802EBCFC @ 0x1802EBCFC (sub_1802EBCFC.c)
 */

__int64 __fastcall sub_1802EABB0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // r8
  __int128 v6; // xmm0
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  _DWORD v11[5]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+44h] [rbp-44h]
  __int128 v13; // [rsp+4Ch] [rbp-3Ch]
  _QWORD *v14; // [rsp+60h] [rbp-28h]
  _BYTE v15[16]; // [rsp+68h] [rbp-20h] BYREF

  v3 = (_QWORD *)(a1 + 72);
  if ( (qword_1806DA480 & 1) != 0 )
  {
    if ( *v3 )
      v5 = *(unsigned int *)*v3;
    else
      v5 = 0LL;
    sub_1802019B4(a1, &stru_180621070, v5);
  }
  v6 = *(_OWORD *)(a1 + 108);
  v11[0] = *(_DWORD *)(a1 + 80);
  v11[1] = *(_DWORD *)(a1 + 152);
  v11[2] = *(_DWORD *)(a1 + 144);
  v11[3] = *(_DWORD *)(a1 + 148);
  v7 = *(_DWORD *)(a1 + 140);
  v14 = v3;
  v8 = 0;
  v11[4] = v7;
  v12 = *(_QWORD *)(a1 + 100);
  v13 = v6;
  if ( !*(_DWORD *)(a1 + 156) || (v8 = sub_1802EBCFC(*(_QWORD *)(a1 + 160), v11), v8 >= 0) )
  {
    v9 = *(_QWORD *)(a1 + 168);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_180621B70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return (unsigned int)v8;
}
