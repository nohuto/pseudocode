/*
 * XREFs of sub_180003320 @ 0x180003320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003498 @ 0x180003498 (sub_180003498.c)
 *     sub_1800057D8 @ 0x1800057D8 (sub_1800057D8.c)
 *     sub_180005808 @ 0x180005808 (sub_180005808.c)
 *     sub_1800059FC @ 0x1800059FC (sub_1800059FC.c)
 *     sub_180005C98 @ 0x180005C98 (sub_180005C98.c)
 *     sub_180005ECC @ 0x180005ECC (sub_180005ECC.c)
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     sub_1800CA9F8 @ 0x1800CA9F8 (sub_1800CA9F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180232B30 @ 0x180232B30 (sub_180232B30.c)
 *     sub_180434BBC @ 0x180434BBC (sub_180434BBC.c)
 */

__int64 __fastcall sub_180003320(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  HINSTANCE v12; // rcx
  HMENU v13; // rsi
  __int64 v14; // rax
  void *v15; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v17; // r8
  __int64 v19; // rcx
  _DWORD v20[2]; // [rsp+20h] [rbp-61h] BYREF
  __int64 v21; // [rsp+28h] [rbp-59h]
  __int64 v22; // [rsp+30h] [rbp-51h]
  __int64 v23; // [rsp+38h] [rbp-49h]
  __int64 v24; // [rsp+40h] [rbp-41h]
  int v25; // [rsp+48h] [rbp-39h]
  __int128 v26; // [rsp+4Ch] [rbp-35h]
  __int128 v27; // [rsp+5Ch] [rbp-25h]
  __int128 v28; // [rsp+6Ch] [rbp-15h]
  __int64 v29; // [rsp+7Ch] [rbp-5h]
  int v30; // [rsp+84h] [rbp+3h]
  __int64 v31; // [rsp+90h] [rbp+Fh] BYREF

  if ( *(_BYTE *)(a1 + 128) )
    return 2147549183LL;
  sub_180077F88();
  if ( (unsigned __int8)sub_1800CA9F8() && (unsigned __int8)sub_180434BBC(*(IUnknown **)(a1 + 24)) )
    v9 = 7;
  else
    v9 = 0;
  v10 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 76) = v9;
  *(_DWORD *)(a1 + 116) = sub_180005ECC(v8, a2, v10);
  *(_DWORD *)(a1 + 120) = sub_180005C98(a1 - 16, a2);
  *(_DWORD *)(a1 + 40) = a3;
  IUnknown_Set((IUnknown **)(a1 + 48), a2);
  sub_1800059FC(*(_QWORD *)(a1 + 48), a1 + 64, a1 + 68);
  *(_DWORD *)(a1 + 60) = *a5;
  v11 = sub_180005808(a1 - 16, a3, a5, 0LL);
  v12 = hInstance;
  *(_DWORD *)(a1 + 56) = v11;
  *a5 = v11;
  v13 = (HMENU)sub_180079BB0(v12, 196LL);
  if ( v13 )
  {
    v14 = sub_180069C30(40LL);
    v15 = (void *)v14;
    if ( v14 )
    {
      if ( (int)sub_1800078EC(a1 - 16, v13, v14, 1LL) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v13, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v19 = *(_QWORD *)(a1 + 32);
          v20[1] = 0;
          v23 = 0LL;
          v24 = 0LL;
          v21 = v19;
          v20[0] = 104;
          v22 = (unsigned __int16)(MenuDefaultItem - 4096);
          v29 = 0LL;
          v30 = 0;
          v25 = 1;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          if ( (int)((__int64 (__fastcall *)(void *, _DWORD *, __int64, __int64 *))sub_180232B30)(v15, v20, v17, &v31) >= 0 )
          {
            *(_DWORD *)(a1 + 124) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 32LL))(
                                      v31,
                                      *(_QWORD *)(a1 + 48)) >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          }
        }
      }
    }
    sub_1800057D8(v15);
    DestroyMenu(v13);
  }
  if ( !*(_DWORD *)(a1 + 124) )
    sub_180003498(a1 - 16, (unsigned int)*a5);
  return 0LL;
}
