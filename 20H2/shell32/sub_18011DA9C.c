/*
 * XREFs of sub_18011DA9C @ 0x18011DA9C
 * Callers:
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 * Callees:
 *     sub_180061860 @ 0x180061860 (sub_180061860.c)
 *     sub_180090FB4 @ 0x180090FB4 (sub_180090FB4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18011DA9C(
        volatile signed __int32 *a1,
        DWORD a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        unsigned int a7)
{
  _DWORD *v11; // rax
  __int64 v12; // xmm0_8
  unsigned int v13; // ebx
  void (__fastcall *v14)(_QWORD, __int64, _QWORD, _QWORD); // rax
  __int64 v15; // rdx
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-28h]
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  v11 = sub_180090FB4((__int64)&v19, a1, a5, a6, a7);
  v12 = *((_QWORD *)v11 + 2);
  v17 = *(_OWORD *)v11;
  v18 = v12;
  sub_180061860(a2, a5, a7, (_FILETIME)a1, &v17);
  v13 = 0;
  if ( a3 )
  {
    v15 = a5;
    v14 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1806D9ED8;
    LODWORD(v15) = a5 | 0x80000000;
    if ( !a4 )
      v15 = a5;
    if ( qword_1806D9ED8 || (v14 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1806DA790) != 0LL )
      v14(a2, v15, 0LL, 0LL);
  }
  LOBYTE(v13) = (_DWORD)v18 == 0;
  return v13;
}
