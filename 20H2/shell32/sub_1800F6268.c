/*
 * XREFs of sub_1800F6268 @ 0x1800F6268
 * Callers:
 *     sub_1800F5FEC @ 0x1800F5FEC (sub_1800F5FEC.c)
 * Callees:
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     sub_1800EF9EC @ 0x1800EF9EC (sub_1800EF9EC.c)
 *     sub_1800F6054 @ 0x1800F6054 (sub_1800F6054.c)
 *     sub_1800F60E8 @ 0x1800F60E8 (sub_1800F60E8.c)
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 *     sub_1800F7FA0 @ 0x1800F7FA0 (sub_1800F7FA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180510168 @ 0x180510168 (sub_180510168.c)
 */

__int64 __fastcall sub_1800F6268(__int64 a1, char *a2, __int64 a3)
{
  int v4; // r15d
  __int64 v5; // rcx
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // r13d
  int v10; // r14d
  int v11; // eax
  BOOL v12; // eax
  __int64 v13; // rdx
  __int64 v15; // r8
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v17[2]; // [rsp+38h] [rbp-18h] BYREF

  v4 = a3;
  v5 = 1LL;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(1LL, &stru_1806221C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  v7 = 0;
  pv = 0LL;
  v8 = -2147467259;
  v9 = 0;
  v10 = v4 & 0xF000;
  if ( (v4 & 0xF000) == 0 )
  {
    v11 = sub_1800D0680(a2, &pv);
LABEL_5:
    v8 = v11;
    goto LABEL_6;
  }
  if ( v10 != 4096 )
  {
    if ( v10 != 0x2000 )
    {
      if ( v10 != 0x4000 && v10 != 0x8000 )
        goto LABEL_19;
      v8 = sub_1800F7FA0(a1 + 136, v17);
      if ( v8 >= 0 )
      {
        v15 = 0xFFFFFFFFLL;
        if ( v10 != 0x4000 )
          v15 = 1LL;
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v17[0] + 48LL))(
               v17[0],
               (a1 + 136) & -(__int64)(a1 != 0),
               v15);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
      }
      v9 = 1;
      goto LABEL_6;
    }
    v5 = *(_QWORD *)(a1 + 312);
    if ( !v5 || !*(_WORD *)v5 )
      goto LABEL_19;
    v11 = sub_1800E3A00((unsigned __int16 *)v5, (ITEMIDLIST **)&pv);
    goto LABEL_5;
  }
  v5 = *(_QWORD *)(a1 + 312);
  if ( v5 )
  {
    v11 = sub_18008C0D4((const ITEMIDLIST *)v5, (const ITEMIDLIST *)a2, (LPITEMIDLIST *)&pv);
    goto LABEL_5;
  }
LABEL_6:
  if ( pv && !sub_1800EF9EC(*(IUnknown **)(a1 + 120)) )
  {
    v12 = sub_1800F6054(*(IUnknown **)(a1 + 120));
    v13 = 0LL;
    if ( !v12 )
      v13 = *(_QWORD *)(a1 + 472);
    if ( (int)sub_1800F60E8((ITEMIDLIST *)pv, v13, (LPITEMIDLIST *)v17) >= 0 )
    {
      sub_1800B6BDC((volatile __int64 *)&pv, (unsigned __int16 *)v17[0]);
      CoTaskMemFree(v17[0]);
    }
  }
  if ( v8 >= 0 && !v9 )
  {
    *(_DWORD *)(a1 + 656) = 0;
    if ( (v4 & 0x100) != 0 )
    {
      if ( (unsigned int)sub_180510168(-(__int64)(a1 != 0) & (a1 + 16), 0LL) )
        v4 = 0x100000;
      else
        *(_DWORD *)(a1 + 656) = 1;
    }
    if ( (*(_BYTE *)(a1 + 288) & 8) == 0 && (v4 & 0x100000) == 0 )
      v7 = 1;
    v8 = sub_1800F73A8(a1, pv, v7);
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180621AA0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  return (unsigned int)v8;
}
