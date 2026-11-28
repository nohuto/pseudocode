/*
 * XREFs of sub_1802A9154 @ 0x1802A9154
 * Callers:
 *     sub_1802A7BAC @ 0x1802A7BAC (sub_1802A7BAC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 *     sub_1802A7F90 @ 0x1802A7F90 (sub_1802A7F90.c)
 *     sub_1802A7FE8 @ 0x1802A7FE8 (sub_1802A7FE8.c)
 *     sub_1802A818C @ 0x1802A818C (sub_1802A818C.c)
 *     sub_1802A8948 @ 0x1802A8948 (sub_1802A8948.c)
 *     sub_1802A89DC @ 0x1802A89DC (sub_1802A89DC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A9154(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, LPBC, void *, const IID *, unsigned __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, LPBC, void *, const IID *, unsigned __int64 *); // rbx
  LPVOID pv[10]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp-80h] BYREF
  LPBC v17; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v18[4]; // [rsp+90h] [rbp-70h] BYREF
  int v19; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+A4h] [rbp-5Ch]
  __int64 v21; // [rsp+ACh] [rbp-54h]
  __int64 v22; // [rsp+B4h] [rbp-4Ch]
  unsigned int v23; // [rsp+BCh] [rbp-44h]
  unsigned int v24; // [rsp+C0h] [rbp-40h]

  v7 = (__int64 *)(a1 + 16);
  sub_1802A7FE8((__int64 *)(a1 + 16), a2);
  sub_1802A7F90((__int64 *)(a1 + 24), a3);
  if ( (unsigned int)sub_180297F44((int (__fastcall ***)(_QWORD, const IID *, __int64 *))*v7, &v19) )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)*v7 + 48LL))(*v7, 0x20000000LL, v18) >= 0
      && (v18[0] & 0x20000000) != 0 )
    {
      *(_DWORD *)(a1 + 32) = 16;
    }
    v17 = 0LL;
    sub_18001DEC0((__int64 *)&v17);
    if ( (int)sub_1802A818C(0LL, 0, &v17) >= 0 )
    {
      memset(pv, 0, sizeof(pv));
      v16 = 0LL;
      if ( (*(_BYTE *)(a1 + 32) & 0x10) != 0 )
      {
        v9 = *(_QWORD *)(a1 + 16);
        v10 = *(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, unsigned __int64 *))(*(_QWORD *)v9 + 24LL);
        sub_18001D3AC((__int64 *)&v16);
        v11 = v10(v9, v17, &unk_18064F070, &stru_18060E1F8, &v16);
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v16 + 136LL))(v16, pv, 0LL);
        sub_18001D3AC((__int64 *)&v16);
      }
      else
      {
        v12 = *(_QWORD *)(a1 + 16);
        v13 = *(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, unsigned __int64 *))(*(_QWORD *)v12 + 24LL);
        sub_18001DEC0((__int64 *)&v16);
        v11 = v13(v12, v17, &unk_1805F6038, &stru_1805F6110, &v16);
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v16 + 96LL))(v16, pv, 0LL);
        sub_18001DEC0((__int64 *)&v16);
      }
      if ( v11 >= 0 )
      {
        *(LPVOID *)(a1 + 48) = pv[4];
        *(LPVOID *)(a1 + 56) = pv[3];
        *(LPVOID *)(a1 + 64) = pv[5];
        CoTaskMemFree(pv[0]);
      }
    }
    sub_1802A8948((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*v7, v8, (_QWORD *)(a1 + 40));
    sub_18001DEC0((__int64 *)&v17);
  }
  else
  {
    *(_DWORD *)(a1 + 32) = v19;
    v16 = __PAIR64__(v23, v24);
    *(_QWORD *)(a1 + 40) = __PAIR64__(v23, v24);
    *(_QWORD *)(a1 + 48) = v20;
    *(_QWORD *)(a1 + 56) = v22;
    *(_QWORD *)(a1 + 64) = v21;
  }
  if ( a4 )
    sub_1802A89DC(*v7, a4, a1 + 72);
  return 0LL;
}
