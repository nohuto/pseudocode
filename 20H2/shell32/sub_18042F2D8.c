/*
 * XREFs of sub_18042F2D8 @ 0x18042F2D8
 * Callers:
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042F2D8(__int64 a1, int a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  ULONG v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR v11; // [rsp+38h] [rbp-C8h]
  unsigned int v12; // [rsp+54h] [rbp-ACh]
  int v13; // [rsp+58h] [rbp-A8h]
  int v14; // [rsp+5Ch] [rbp-A4h]
  unsigned int v15; // [rsp+D0h] [rbp-30h] BYREF
  ULONG v16; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v17[4]; // [rsp+DCh] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+E0h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+F8h] [rbp-8h] BYREF

  v15 = a2;
  v3 = sub_1800A0920(*(_QWORD *)(a1 + 176), a2);
  v12 = v15;
  v10[0] = 152;
  v4 = v3;
  v10[1] = 21;
  (*(void (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(**(_QWORD **)(v3 + 8) + 24LL))(
    *(_QWORD *)(v3 + 8),
    0LL,
    &rpkey,
    &propvarIn,
    v17);
  v11 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
  (*(void (__fastcall **)(_QWORD, _QWORD, void *, PROPVARIANT *, _BYTE *))(**(_QWORD **)(v4 + 8) + 24LL))(
    *(_QWORD *)(v4 + 8),
    0LL,
    &unk_180600DF0,
    &pvar,
    v17);
  v5 = PropVariantToUInt32WithDefault(&pvar, 0);
  v6 = *(_QWORD *)(a1 + 1016);
  v16 = v5;
  (*(void (__fastcall **)(__int64, _QWORD, ULONG *))(*(_QWORD *)v6 + 344LL))(v6, *(_QWORD *)(v4 + 8), &v16);
  v7 = 0;
  v13 = 15;
  if ( (v16 & 0x10) == 0 )
    v7 = 8;
  v14 = v7;
  if ( (v16 & 2) != 0 )
  {
    v7 |= 2u;
    v14 = v7;
  }
  if ( (v16 & 8) != 0 )
  {
    v7 |= 4u;
    v14 = v7;
  }
  if ( (v16 & 0x19) == 1 )
    v14 = v7 | 1;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, unsigned int *))(**(_QWORD **)(a1 + 880) + 832LL))(
         *(_QWORD *)(a1 + 880),
         v15,
         v10,
         &v15);
  PropVariantClear(&propvarIn);
  PropVariantClear(&pvar);
  return v8;
}
