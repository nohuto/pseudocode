/*
 * XREFs of sub_1804AFB60 @ 0x1804AFB60
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_18009345C @ 0x18009345C (sub_18009345C.c)
 *     sub_1800946F8 @ 0x1800946F8 (sub_1800946F8.c)
 *     sub_1800C6DF0 @ 0x1800C6DF0 (sub_1800C6DF0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AEBEC @ 0x1804AEBEC (sub_1804AEBEC.c)
 *     sub_1804AECB0 @ 0x1804AECB0 (sub_1804AECB0.c)
 *     sub_1804AF338 @ 0x1804AF338 (sub_1804AF338.c)
 *     sub_1804AF354 @ 0x1804AF354 (sub_1804AF354.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 *     sub_1804B06CC @ 0x1804B06CC (sub_1804B06CC.c)
 *     sub_1804DA8F0 @ 0x1804DA8F0 (sub_1804DA8F0.c)
 *     sub_1804DDF1C @ 0x1804DDF1C (sub_1804DDF1C.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804DE7B8 @ 0x1804DE7B8 (sub_1804DE7B8.c)
 *     sub_1804DEA6C @ 0x1804DEA6C (sub_1804DEA6C.c)
 *     sub_1804DF214 @ 0x1804DF214 (sub_1804DF214.c)
 */

__int64 __fastcall sub_1804AFB60(__int64 a1, unsigned __int64 a2, unsigned int *a3)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  _BYTE *v12; // rcx
  bool v14; // zf
  char v15; // dl
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // ebp
  unsigned int v27; // ebp
  int v29; // [rsp+30h] [rbp-38h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v5 = a1;
  v6 = 0;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 == 8 )
    {
      if ( !sub_1804AF354(a1)
        || (v26 = sub_1804DDF1C(*(_QWORD *)(v25 + 424) + 48LL),
            (int)sub_1804DA8F0(*(_QWORD *)(v5 + 424) + 32LL, &v29) >= 0)
        && ((v29 - 1) & 0xFFFFFFFB) == 0
        || v26 <= 1
        || (v27 = v26 + 1, v27 <= 1) )
      {
        v27 = 1;
      }
      *a3 = v27;
      return v6;
    }
    if ( (_DWORD)a2 != 9 )
    {
      if ( (unsigned int)a2 > 0xB )
      {
        if ( (_DWORD)a2 == 12 )
        {
          if ( a3 )
          {
            sub_18009345C(a3, 1u);
            CoTaskMemFree(a3);
          }
        }
        else if ( (_DWORD)a2 == 13 )
        {
          v18 = *(_DWORD *)(a1 + 696);
          if ( a3 )
          {
            *(_DWORD *)(a1 + 696) = v18 + 1;
            sub_1800946F8(a1, 1LL, 0LL);
            LOBYTE(v19) = 1;
            sub_1804B00B8(v5, v19);
            v20 = *(_DWORD *)(v5 + 696);
          }
          else
          {
            v20 = v18 - 1;
            *(_DWORD *)(a1 + 696) = v20;
          }
          *(_BYTE *)(*(_QWORD *)(v5 + 424) + 109LL) = v20 != 0;
        }
        else
        {
          if ( a3 == (unsigned int *)0xFFFFFFFFLL
            && QISearch(*(void **)(a1 + 424), &stru_18059CFC0, &stru_18060DDB0, ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppv[0] + 168LL))(ppv[0], &v29);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
            sub_1804B06CC(v17);
          }
          sub_1800C6DF0(v5, 0);
        }
        return v6;
      }
      v6 = -2147467259;
      if ( !sub_1804AF354(a1) )
        return v6;
      v23 = *(_QWORD *)(v21 + 424);
      if ( v22 != 10 )
        a3 = 0LL;
      v8 = sub_1804DE7B8(v23 + 48, a3);
      goto LABEL_12;
    }
    v6 = -2147467259;
    if ( !sub_1804AF354(a1) )
      return v6;
    return (unsigned int)sub_1804DEA6C(*(_QWORD *)(v24 + 424) + 48LL, a3);
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
LABEL_14:
      sub_1800CCE24(a1, 0x1Au, 20LL, 0LL);
      return v6;
    case 0:
LABEL_31:
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(a1, &stru_180622DB0, a2, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
      v16 = *(_DWORD *)(v5 + 664) + 1;
      *(_DWORD *)(v5 + 664) = v16;
      if ( *(_BYTE *)(v5 + 287) && v16 == 1 )
      {
        LOBYTE(a2) = 1;
        v6 = sub_1804B00B8(v5, a2);
      }
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(a1, &stru_180621820, v4, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
      return v6;
    case 1:
      v15 = 1;
      return (unsigned int)sub_1804AEBEC(a1, v15, v4);
    case 2:
      if ( ++*(_DWORD *)(a1 + 232) == 1 )
        *(_BYTE *)(a1 + 286) = 0;
      goto LABEL_31;
    case 3:
      v14 = (*(_DWORD *)(a1 + 232))-- == 1;
      if ( v14 && *(_BYTE *)(a1 + 286) && *(_BYTE *)(a1 + 287) )
        return (unsigned int)sub_1804AECB0(a1, (unsigned int)a3);
      v15 = 0;
      return (unsigned int)sub_1804AEBEC(a1, v15, v4);
    case 4:
      return !sub_1804AF338(a1);
    case 5:
      v6 = -2147467259;
      if ( !sub_1804AF354(a1) )
        return v6;
      v10 = *(_QWORD *)(v9 + 424);
      v11 = *(_QWORD *)(v10 + 64);
      if ( !v11 || (v12 = (_BYTE *)sub_1804DF214(v11, 0LL)) == 0LL )
      {
        v12 = *(_BYTE **)(v10 + 56);
        if ( !v12 )
          return v6;
      }
      if ( v12[584] )
        return v6;
      return (unsigned int)(*(__int64 (__fastcall **)(_BYTE *, unsigned int *, __int64))(*(_QWORD *)v12 + 32LL))(
                             v12,
                             a3,
                             260LL);
  }
  v6 = -2147467259;
  if ( !sub_1804AF354(a1) )
    return v6;
  v8 = sub_1804DE418(*(_QWORD *)(v7 + 424) + 48LL, a3);
LABEL_12:
  v6 = v8;
  if ( v8 >= 0 )
  {
    a1 = v5;
    goto LABEL_14;
  }
  return v6;
}
