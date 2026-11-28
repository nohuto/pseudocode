/*
 * XREFs of sub_18024DF00 @ 0x18024DF00
 * Callers:
 *     sub_18024D2A0 @ 0x18024D2A0 (sub_18024D2A0.c)
 * Callees:
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E94B4 @ 0x1801E94B4 (sub_1801E94B4.c)
 *     sub_180205F98 @ 0x180205F98 (sub_180205F98.c)
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 *     sub_180246858 @ 0x180246858 (sub_180246858.c)
 *     sub_180510FCC @ 0x180510FCC (sub_180510FCC.c)
 */

__int64 __fastcall sub_18024DF00(__int64 a1, ITEMIDLIST *a2, ITEMIDLIST **a3)
{
  int v6; // ebx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  LPVOID v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v23[22]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  v6 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
  if ( v6 >= 0 )
  {
    memset(v23, 0, sizeof(v23));
    v7 = sub_180510FCC(*(_QWORD *)(a1 + 72));
    v8 = (int)v23[4];
    if ( !v7 )
      v8 = 32;
    LODWORD(v23[4]) = v8;
    v9 = *(_QWORD *)(a1 + 72);
    HIDWORD(v23[5]) = -1;
    LODWORD(v23[6]) = -1;
    *(_OWORD *)&v23[2] = xmmword_180610760;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &unk_1805F4668,
           &stru_1805F47A8,
           &v19) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, LPVOID *))v19)(v19, &unk_1805F6290, &v18) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int128 *))(*(_QWORD *)v18 + 24LL))(v18, &v24) >= 0 )
          sub_180246858(&v24, v10, v11, (__int128 *)&v23[2]);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v12 = sub_1800A8188(a2, -1091633127);
    if ( v12 )
      *(_DWORD *)(v12 + 4) = -1091633152;
    v13 = sub_1800A8188(a2, -1091633133);
    if ( v13 )
      *(_DWORD *)(v13 + 4) = -1091633152;
    v6 = STORAGE_SHCreateShellItemArrayFromShellItem(*(_QWORD *)(a1 + 72), &stru_1805F5500, &v21);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v21,
             &unk_180627A20,
             &v23[16]);
      if ( v6 >= 0 )
      {
        v6 = sub_1801E94B4(hInstance, v14, (__int64)v23[16], 0, (char **)&v23[1]);
        if ( v6 >= 0 )
        {
          v6 = sub_180205F98(v16, v15, &v23[15]);
          if ( v6 >= 0 )
          {
            v6 = CoCreateInstance(&stru_180650008, 0LL, 1u, &stru_180627590, &v18);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *, const IID *, __int128 *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     v23,
                     &stru_180604220,
                     &v24);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v18 + 40LL))(
                       v18,
                       v24,
                       0LL,
                       &pv);
                if ( v6 >= 0 )
                {
                  v6 = sub_18020F3F0((char *)a2, (char *)pv, a3);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 16LL))(v24);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23[15] + 16LL))(v23[15]);
          }
          CoTaskMemFree(v23[1]);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23[16] + 16LL))(v23[16]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
