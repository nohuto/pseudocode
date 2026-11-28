/*
 * XREFs of sub_1800897B0 @ 0x1800897B0
 * Callers:
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800897B0(__int64 a1)
{
  BOOL v2; // edi
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]

  *(_DWORD *)(a1 + 440) = 0;
  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 728) + 24LL))(
         *(_QWORD *)(a1 + 728),
         0LL,
         &unk_1805F45B8,
         &unk_1805F75D8,
         &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v8) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v8)(v8, &unk_1805F6140, &v9) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v11) >= 0 )
        {
          if ( v11 == 19 )
          {
            v2 = 1;
          }
          else if ( (unsigned int)(v11 - 3) <= 1 && (int)SHCORE_142(*(_QWORD *)(a1 + 536), &v12) >= 0 )
          {
            v4 = 0x44D7A00A26EE0668LL - v12;
            if ( v12 == 0x44D7A00A26EE0668LL )
              v4 = 0x8386C964B0BE7193uLL - v13;
            if ( !v4 )
              goto LABEL_12;
            v5 = 0x10693AEA21EC2020LL - v12;
            if ( v12 == 0x10693AEA21EC2020LL )
              v5 = 0x9D30302B0008DDA2uLL - v13;
            if ( !v5 )
            {
LABEL_12:
              v2 = 1;
              *(_DWORD *)(a1 + 440) = 1;
              *(_DWORD *)(a1 + 868) = 1;
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v2
      && (*(int (__fastcall **)(_QWORD, _QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 728) + 24LL))(
           *(_QWORD *)(a1 + 728),
           0LL,
           &unk_1805F45B8,
           &unk_1805F6280,
           &v8) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v12);
      if ( v6 >= 0 )
      {
        v7 = v12 - 0x46FF19808FAF9629LL;
        if ( v12 == 0x46FF19808FAF9629LL )
          v7 = v13 + 0x1CC163543162DC80LL;
        v2 = v7 != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v2;
}
