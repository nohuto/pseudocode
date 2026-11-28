/*
 * XREFs of sub_180369FEC @ 0x180369FEC
 * Callers:
 *     sub_180369024 @ 0x180369024 (sub_180369024.c)
 * Callees:
 *     sub_18003456C @ 0x18003456C (sub_18003456C.c)
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051CDDC @ 0x18051CDDC (sub_18051CDDC.c)
 */

__int64 __fastcall sub_180369FEC(__int64 a1, const WCHAR *a2, __int64 a3, __int64 *a4)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  unsigned __int64 v11; // r9
  int v12; // edi
  LPVOID v13; // r10
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-50h]
  char *v17; // [rsp+30h] [rbp-40h] BYREF
  __int16 v18; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-30h]
  unsigned __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF

  v20 = 0LL;
  if ( (int)sub_180043494(a3, (__int64)L"ParseOriginalItem", (__int64)&stru_1805F4700, &v21) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int64 *))(*(_QWORD *)v21 + 152LL))(
           v21,
           &unk_18064FBE0,
           &v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    if ( v6 >= 0 )
    {
LABEL_9:
      v14 = *a4;
      v18 = 21;
      v19 = v20;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, void *, __int16 *))(v14 + 48))(
                             a4,
                             &unk_18064FBE0,
                             &v18);
    }
  }
  v7 = -1LL;
  v10 = sub_18051CDDC(a2, &v17);
  if ( v10 >= 0 )
    goto LABEL_13;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = sub_180062A10(v9, v8, a2, v11, v16, &v17);
  if ( v12 >= 0 )
  {
LABEL_13:
    do
      ++v7;
    while ( *(_WORD *)&v17[2 * v7] );
    v20 = sub_18003456C(0x72A23FD019C234A3uLL, (unsigned __int8 *)v17, 2 * (int)v7);
    CoTaskMemFree(v13);
    goto LABEL_9;
  }
  return (unsigned int)v12;
}
