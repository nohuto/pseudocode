/*
 * XREFs of sub_18048BA68 @ 0x18048BA68
 * Callers:
 *     sub_180488BC0 @ 0x180488BC0 (sub_180488BC0.c)
 *     sub_180488D50 @ 0x180488D50 (sub_180488D50.c)
 *     sub_1804890C0 @ 0x1804890C0 (sub_1804890C0.c)
 *     sub_180489220 @ 0x180489220 (sub_180489220.c)
 *     sub_180489310 @ 0x180489310 (sub_180489310.c)
 *     sub_180489370 @ 0x180489370 (sub_180489370.c)
 *     sub_180489490 @ 0x180489490 (sub_180489490.c)
 *     sub_1804894E0 @ 0x1804894E0 (sub_1804894E0.c)
 *     sub_180489610 @ 0x180489610 (sub_180489610.c)
 *     sub_180489670 @ 0x180489670 (sub_180489670.c)
 *     sub_1804899B0 @ 0x1804899B0 (sub_1804899B0.c)
 *     sub_180489E20 @ 0x180489E20 (sub_180489E20.c)
 *     sub_180489F40 @ 0x180489F40 (sub_180489F40.c)
 *     sub_180489FB0 @ 0x180489FB0 (sub_180489FB0.c)
 *     sub_18048A0B0 @ 0x18048A0B0 (sub_18048A0B0.c)
 *     sub_18048A100 @ 0x18048A100 (sub_18048A100.c)
 *     sub_18048A1F0 @ 0x18048A1F0 (sub_18048A1F0.c)
 *     sub_18048A250 @ 0x18048A250 (sub_18048A250.c)
 *     sub_18048A2A0 @ 0x18048A2A0 (sub_18048A2A0.c)
 *     sub_18048A3C0 @ 0x18048A3C0 (sub_18048A3C0.c)
 *     sub_18048A440 @ 0x18048A440 (sub_18048A440.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180205F98 @ 0x180205F98 (sub_180205F98.c)
 */

__int64 __fastcall sub_18048BA68(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int128 v4; // xmm0
  __int64 v5; // rcx
  int v6; // eax
  _BYTE *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v14[11]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+F0h] [rbp-10h] BYREF
  int v16; // [rsp+F4h] [rbp-Ch] BYREF
  _BYTE v17[24]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v18[96]; // [rsp+110h] [rbp+10h] BYREF

  v1 = a1 + 64;
  if ( *(_QWORD *)(a1 + 64) )
  {
    return 0;
  }
  else
  {
    memset(v14, 0, sizeof(v14));
    v4 = *(_OWORD *)(a1 + 48);
    v5 = *(_QWORD *)(a1 + 40);
    LODWORD(v14[2]) = 0;
    v14[1] = v4;
    *(_QWORD *)((char *)&v14[2] + 4) = 0x240000000LL;
    (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v5 + 48LL))(v5, &v14[3]);
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), (char *)&v14[2] + 12);
    (*(void (__fastcall **)(_QWORD, char *, _OWORD *))(**(_QWORD **)(a1 + 40) + 32LL))(
      *(_QWORD *)(a1 + 40),
      (char *)&v14[3] + 12,
      &v14[5]);
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 40) + 152LL))(*(_QWORD *)(a1 + 40), v17) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, const IID *, char *))(**(_QWORD **)(a1 + 40) + 168LL))(
        *(_QWORD *)(a1 + 40),
        &iid,
        (char *)&v14[10] + 8);
      DWORD1(v14[5]) = 1;
      *((_QWORD *)&v14[5] + 1) = v17;
      *(_QWORD *)((char *)&v14[3] + 4) = *(_QWORD *)((char *)&v14[2] + 12);
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, _OWORD *))(**(_QWORD **)(a1 + 40) + 64LL))(
           *(_QWORD *)(a1 + 40),
           v18,
           4LL,
           &v14[6]);
    v7 = v18;
    if ( v6 < 0 )
      v7 = (_BYTE *)*((_QWORD *)&v14[6] + 1);
    *((_QWORD *)&v14[6] + 1) = v7;
    if ( (*(int (__fastcall **)(_QWORD, int *, int *))(**(_QWORD **)(a1 + 40) + 56LL))(*(_QWORD *)(a1 + 40), &v15, &v16) >= 0 )
    {
      v9 = v16 & v15 | DWORD1(v14[2]) & (unsigned int)~v15;
      DWORD1(v14[2]) = v16 & v15 | DWORD1(v14[2]) & ~v15;
    }
    v3 = sub_180205F98(v9, v8, (_QWORD *)&v14[7] + 1);
    if ( v3 >= 0 )
    {
      v3 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, void *, _OWORD *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_180627A20, &v14[8]);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( v3 >= 0 )
        {
          v3 = CoCreateInstance(&stru_180650008, 0LL, 1u, &stru_180627590, &v13);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(LPVOID, _OWORD *, const IID *, __int64))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   v14,
                   &stru_180604220,
                   v1);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
      }
    }
    v10 = *((_QWORD *)&v14[7] + 1);
    *((_QWORD *)&v14[7] + 1) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    sub_180071A98((__int64 *)&v14[9]);
    sub_1800444F8((__int64 *)&v14[8]);
    sub_180071A98((__int64 *)&v14[10] + 1);
  }
  return (unsigned int)v3;
}
