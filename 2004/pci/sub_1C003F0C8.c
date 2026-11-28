/*
 * XREFs of sub_1C003F0C8 @ 0x1C003F0C8
 * Callers:
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 * Callees:
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C003F0C8(__int64 a1)
{
  unsigned int v2; // r8d
  char *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rax
  __int64 v14; // rcx
  _DWORD v15[2]; // [rsp+28h] [rbp-49h] BYREF
  void (__fastcall *v16)(__int64, int, int); // [rsp+30h] [rbp-41h]
  __int64 (__fastcall *v17)(__int64, unsigned int, int); // [rsp+38h] [rbp-39h]
  __int64 (__fastcall *v18)(__int64, unsigned int, int, int); // [rsp+40h] [rbp-31h]
  __int64 (__fastcall *v19)(__int64, int, int); // [rsp+48h] [rbp-29h]
  __int64 (__fastcall *v20)(__int64, int, int); // [rsp+50h] [rbp-21h]
  __int64 v21; // [rsp+58h] [rbp-19h]
  __int64 v22; // [rsp+60h] [rbp-11h]
  __int128 v23; // [rsp+68h] [rbp-9h]
  int v24; // [rsp+78h] [rbp+7h]
  int v25; // [rsp+7Ch] [rbp+Bh]
  char *v26; // [rsp+80h] [rbp+Fh]
  char v27; // [rsp+88h] [rbp+17h] BYREF
  char v28; // [rsp+90h] [rbp+1Fh] BYREF

  v2 = 0;
  v3 = &v28;
  do
  {
    *(_QWORD *)v3 = 0LL;
    *((_DWORD *)v3 + 2) = -1;
    v3 += 24;
    v4 = 1000000 * v2++;
    *((_QWORD *)v3 - 4) = v4;
  }
  while ( v2 < 2 );
  v5 = *(_QWORD *)(a1 + 280);
  v6 = (_QWORD *)(a1 + 848);
  v15[0] = 1;
  v21 = 0LL;
  v15[1] = 1;
  v16 = sub_1C0002870;
  v22 = a1;
  v17 = sub_1C0002AC0;
  v18 = sub_1C0002BC0;
  v19 = sub_1C0017E50;
  v20 = sub_1C0017DE0;
  v26 = &v27;
  v23 = xmmword_1C002AFD0;
  v24 = 2;
  v25 = 1;
  v7 = PoFxRegisterDevice(v5, v15, a1 + 848);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 728);
    if ( (v8 & 0x2000000) != 0
      || (v8 & 0x20000000) != 0 && (v14 = *(_QWORD *)(a1 + 144)) != 0 && (*(_DWORD *)(v14 + 920) & 0x1000000) == 0 )
    {
      v9 = qword_1C0034418;
    }
    else
    {
      v9 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v6, v9);
    PoFxActivateComponent(*v6, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 396) <= 1 && (dword_1C0034400 & 0x2000) == 0 )
      sub_1C000BBD0(a1, 0, v10, v11);
    if ( !*(_QWORD *)(a1 + 144) || (v12 = *(_QWORD *)(a1 + 104)) != 0 && !*(_QWORD *)(v12 + 144) )
      PoFxRegisterDripsWatchdogCallback(*v6, sub_1C0018740, 0LL, *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL));
  }
  return (unsigned int)v7;
}
