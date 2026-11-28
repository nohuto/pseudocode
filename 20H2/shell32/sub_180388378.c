/*
 * XREFs of sub_180388378 @ 0x180388378
 * Callers:
 *     sub_18038A8AC @ 0x18038A8AC (sub_18038A8AC.c)
 *     sub_18038A998 @ 0x18038A998 (sub_18038A998.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038AA58 @ 0x18038AA58 (sub_18038AA58.c)
 *     sub_1805163FC @ 0x1805163FC (sub_1805163FC.c)
 */

__int64 __fastcall sub_180388378(unsigned int a1, char a2, __int64 a3, __int128 *a4, __int64 a5, _QWORD *a6)
{
  __int64 v7; // r13
  HRESULT v10; // ebx
  __int64 v11; // rax
  const WCHAR *v12; // rax
  __int64 v13; // r8
  void *v14; // rdx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int16 v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h]
  __int128 v21; // [rsp+38h] [rbp-38h] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h]
  int v23; // [rsp+58h] [rbp-18h]
  void *ppv; // [rsp+60h] [rbp-10h] BYREF

  v7 = a1;
  *a6 = 0LL;
  v10 = PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv);
  if ( v10 >= 0 )
  {
    v23 = 0;
    v11 = a3;
    v21 = 0LL;
    v22 = 0LL;
    if ( !a3 )
      v11 = *((_QWORD *)a4 + 4);
    v20 = v11;
    v19 = 31;
    v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &rpkey, &v19);
    if ( v10 < 0 )
      goto LABEL_23;
    if ( !a2 )
    {
      v12 = &pszStart;
      if ( *((_QWORD *)a4 + 5) )
        v12 = (const WCHAR *)*((_QWORD *)a4 + 5);
      v20 = (__int64)v12;
      v19 = 31;
      v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180610810, &v19);
    }
    if ( v10 < 0 )
      goto LABEL_23;
    if ( a3 )
    {
      v13 = *(_QWORD *)(a3 + 2080);
      BYTE1(v23) = 1;
      v10 = sub_1805163FC(ppv, &unk_1806380D0, v13);
      if ( v10 >= 0 )
      {
        v20 = a3 + 1040;
        v19 = 31;
        v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180638100, &v19);
        if ( v10 >= 0 )
        {
          v19 = 31;
          v20 = a3;
          v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                  ppv,
                  &unk_1806380E8,
                  &v19);
          if ( v10 >= 0 )
          {
            v20 = v7;
            v19 = 21;
            v14 = &unk_180602AC8;
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_21;
      v15 = *a4;
      LOBYTE(v23) = *((_BYTE *)a4 + 64);
      v16 = a4[1];
      v20 = *((_QWORD *)a4 + 6);
      v17 = *(_QWORD *)ppv;
      v21 = v15;
      v19 = 31;
      v22 = v16;
      v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(v17 + 48))(ppv, &unk_1806380B8, &v19);
      if ( v10 >= 0 )
      {
        v20 = v7;
        v19 = 21;
        v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180602AC8, &v19);
        if ( v10 >= 0 )
        {
          if ( !a5 )
            goto LABEL_21;
          v19 = 31;
          v14 = &unk_1806380E8;
          v20 = a5;
LABEL_20:
          v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, v14, &v19);
LABEL_21:
          if ( v10 >= 0 )
            v10 = sub_18038AA58(&v21, ppv, a6);
        }
      }
    }
LABEL_23:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
