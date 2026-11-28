/*
 * XREFs of sub_18027CB90 @ 0x18027CB90
 * Callers:
 *     sub_18027B790 @ 0x18027B790 (sub_18027B790.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027CB90(__int64 a1, IStream *a2)
{
  _WORD *v3; // rcx
  ULONG v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  HRESULT v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  ULONG pv; // [rsp+40h] [rbp-30h] BYREF
  ULONG cb; // [rsp+44h] [rbp-2Ch]
  __int128 v17; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-18h]

  v18 = 0;
  v3 = *(_WORD **)(a1 + 312);
  pv = 28;
  v17 = 0LL;
  v5 = sub_18004C818(v3, 0LL);
  v7 = *(_QWORD *)(a1 + 296);
  v13 &= v6;
  cb = v5;
  if ( v7
    && (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v7 + 120LL))(
         v7,
         v6,
         &stru_1805FF8A8,
         &v13) >= 0
    && (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 296))(*(_QWORD *)(a1 + 296), &unk_18060B7D8, &v14) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 24LL))(v13, &v17);
    v9 = v18;
    if ( v8 >= 0 )
      v9 = 1;
    v18 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v10 = IStream_Write(a2, &pv, pv);
  if ( v10 < 0 )
    goto LABEL_12;
  v10 = IStream_Write(a2, *(const void **)(a1 + 312), cb);
  if ( v10 < 0 )
    goto LABEL_12;
  v11 = v13;
  if ( v13 && v18 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v13 + 40LL))(v13, a2);
LABEL_12:
    v11 = v13;
  }
  v13 = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v10;
}
