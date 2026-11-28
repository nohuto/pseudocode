/*
 * XREFs of sub_1800AA700 @ 0x1800AA700
 * Callers:
 *     sub_180130940 @ 0x180130940 (sub_180130940.c)
 *     sub_180130950 @ 0x180130950 (sub_180130950.c)
 * Callees:
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AA700(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64),
        int (__fastcall ***a3)(_QWORD, const IID *, __int64 **),
        int a4)
{
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, const IID *, _QWORD *); // rbp
  int v11; // esi
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(_QWORD, void *, __int64); // rbp
  __int64 v14; // rcx
  int (__fastcall *v15)(_QWORD, const IID *, __int64 **); // rbp
  int v16; // ebx
  _DWORD *v17; // rax
  int v19; // edx
  int v20; // edx
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a3 )
  {
    v16 = -2147024809;
    v19 = 4139;
    goto LABEL_16;
  }
  v8 = (_QWORD *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 80);
  v10 = (__int64 (__fastcall *)(_QWORD, const IID *, _QWORD *))**a3;
  if ( v9 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v11 = v10(a3, &stru_1805F46A0, v8);
  if ( v11 >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 136);
    v13 = **a2;
    if ( v12 )
    {
      *(_QWORD *)(a1 + 136) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v11 = v13(a2, &unk_1805FAF48, a1 + 136);
    if ( v11 < 0 )
    {
      v20 = 4142;
      goto LABEL_19;
    }
    *(_BYTE *)(a1 + 100) = a4 != 0;
    *(_QWORD *)(a1 + 72) = 0LL;
    if ( (int)sub_180050844(a3, (LPITEMIDLIST *)(a1 + 72)) < 0 )
    {
      v11 = sub_1800C8618(a3, &unk_1805F4658, &v21);
      if ( v11 < 0
        || (v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 40LL))(v21, a1 + 72),
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21),
            v11 < 0) )
      {
        v20 = 4145;
        goto LABEL_19;
      }
    }
    v14 = *(_QWORD *)(a1 + 2288);
    v15 = (*a3)[3];
    if ( v14 )
    {
      *(_QWORD *)(a1 + 2288) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v16 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 **), _QWORD, void *, const IID *, __int64))v15)(
            a3,
            0LL,
            &unk_1805F4668,
            &stru_1805F47A8,
            a1 + 2288);
    if ( v16 < 0 )
    {
      v19 = 4147;
    }
    else
    {
      v17 = sub_180069C30(24, 10);
      *(_QWORD *)(a1 + 2240) = v17;
      if ( v17 )
        return 0LL;
      v16 = -2147024882;
      v19 = 4150;
    }
LABEL_16:
    sub_18006CA9C(
      (int)retaddr,
      v19,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v16);
    return (unsigned int)v16;
  }
  v20 = 4141;
LABEL_19:
  sub_18006CA9C(
    (int)retaddr,
    v20,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    v11);
  return (unsigned int)v11;
}
