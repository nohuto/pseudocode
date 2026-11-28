/*
 * XREFs of sub_1801DED50 @ 0x1801DED50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 *     sub_1801C5794 @ 0x1801C5794 (sub_1801C5794.c)
 *     sub_1801C5A4C @ 0x1801C5A4C (sub_1801C5A4C.c)
 */

char __fastcall sub_1801DED50(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  int v16; // [rsp+B0h] [rbp-80h] BYREF
  int v17; // [rsp+B4h] [rbp-7Ch] BYREF
  int v18; // [rsp+B8h] [rbp-78h] BYREF
  int v19; // [rsp+BCh] [rbp-74h] BYREF
  int v20; // [rsp+C0h] [rbp-70h] BYREF
  int v21; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v22; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+100h] [rbp-30h] BYREF
  __int64 v30; // [rsp+108h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+110h] [rbp-20h] BYREF
  __int64 v32; // [rsp+118h] [rbp-18h] BYREF
  __int64 v33; // [rsp+120h] [rbp-10h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, *(unsigned int *)(a2 + 8)) )
  {
    v9 = (_DWORD *)sub_180047E60(v4, (void (*)(void))sub_1800C6E50)[1];
    if ( *v9 > 2u && sub_1800483F8((__int64)v9, 0x400000000000LL) )
    {
      v30 = *(_QWORD *)(a2 + 40);
      v21 = *(_DWORD *)(a2 + 60);
      v20 = *(_DWORD *)(a2 + 8);
      v29 = *(_QWORD *)(a2 + 112);
      v12 = a1[6];
      v28 = *(_QWORD *)(a2 + 104);
      v19 = *(_DWORD *)(a2 + 96);
      v27 = *(_QWORD *)(a2 + 88);
      v26 = *(_QWORD *)(a2 + 80);
      v18 = *(_DWORD *)(a2 + 72);
      v25 = *(_QWORD *)(a2 + 64);
      v17 = *(_DWORD *)(a2 + 24);
      v24 = *(_QWORD *)(a2 + 16);
      v16 = *(_DWORD *)a2;
      v32 = *(_QWORD *)(a2 + 120);
      LODWORD(v22) = *(_DWORD *)(a2 + 56);
      v33 = *(_QWORD *)(a2 + 48);
      LODWORD(v23) = *(_DWORD *)(a2 + 4);
      SRWLock = (PSRWLOCK)0x1000000;
      sub_1801C5A4C(
        v10,
        (unsigned __int8 *)dword_1806130AA,
        (const GUID *)(v12 + 8),
        v11,
        (__int64)&SRWLock,
        (__int64)&v23,
        (void **)&v33,
        (__int64)&v22,
        (void **)&v32,
        (__int64)&v16,
        (const WCHAR **)&v24,
        (__int64)&v17,
        (void **)&v25,
        (__int64)&v18,
        (void **)&v26,
        (const WCHAR **)&v27,
        (__int64)&v19,
        (void **)&v28,
        (const WCHAR **)&v29,
        (__int64)&v20,
        (__int64)&v21,
        (void **)&v30);
    }
  }
  else
  {
    v5 = (_DWORD *)sub_180047E60(v4, (void (*)(void))sub_1800C6E50)[1];
    if ( *v5 > 2u && sub_1800483F8((__int64)v5, 0x600000000000LL) )
    {
      v8 = a1[6];
      v23 = *(_QWORD *)(a2 + 112);
      v22 = *(_QWORD *)(a2 + 104);
      v16 = *(_DWORD *)(a2 + 96);
      v24 = *(_QWORD *)(a2 + 88);
      v25 = *(_QWORD *)(a2 + 80);
      v17 = *(_DWORD *)(a2 + 72);
      v26 = *(_QWORD *)(a2 + 64);
      v18 = *(_DWORD *)(a2 + 24);
      v27 = *(_QWORD *)(a2 + 16);
      v19 = *(_DWORD *)a2;
      v28 = *(_QWORD *)(a2 + 120);
      v20 = *(_DWORD *)(a2 + 56);
      v29 = *(_QWORD *)(a2 + 48);
      v21 = *(_DWORD *)(a2 + 4);
      v30 = 0x1000000LL;
      sub_1801C5794(
        v6,
        (unsigned __int8 *)dword_180612F3C,
        (const GUID *)(v8 + 8),
        v7,
        (__int64)&v30,
        (__int64)&v21,
        (void **)&v29,
        (__int64)&v20,
        (void **)&v28,
        (__int64)&v19,
        (const WCHAR **)&v27,
        (__int64)&v18,
        (void **)&v26,
        (__int64)&v17,
        (void **)&v25,
        (const WCHAR **)&v24,
        (__int64)&v16,
        (void **)&v22,
        (const WCHAR **)&v23);
    }
  }
  sub_180047360((__int64)a1, &SRWLock);
  v13 = a1[6];
  v14 = *(_DWORD *)(a2 + 4);
  if ( v14 != *(_DWORD *)(v13 + 84) && (v14 != *(_DWORD *)(v13 + 76) || *(int *)(v13 + 76) >= 0) )
    sub_1801BB5EC(v13 + 80, a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
