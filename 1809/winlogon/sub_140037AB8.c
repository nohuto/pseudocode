/*
 * XREFs of sub_140037AB8 @ 0x140037AB8
 * Callers:
 *     sub_140037A40 @ 0x140037A40 (sub_140037A40.c)
 * Callees:
 *     sub_14000925C @ 0x14000925C (sub_14000925C.c)
 *     sub_1400092D4 @ 0x1400092D4 (sub_1400092D4.c)
 *     sub_140030D98 @ 0x140030D98 (sub_140030D98.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140037AB8(volatile signed __int32 *a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  void (__fastcall *v10)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD); // rax
  __int64 v12; // rdx
  unsigned int v14; // [rsp+34h] [rbp-34h]
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF

  v6 = sub_140030D98((__int64)&v15, a1, a3);
  v7 = 0;
  v8 = *(_OWORD *)v6;
  v9 = *(_QWORD *)(v6 + 16);
  v14 = HIDWORD(*(_QWORD *)v6);
  if ( qword_1400AB0F0 && (!a3 || a3 - 100 <= 0x31) )
    qword_1400AB0F0(a2, a3, 1LL);
  if ( (_DWORD)v8 )
    sub_1400092D4((RTL_SRWLOCK *)&byte_1400AA3B0, a2, (__int64)a1);
  if ( DWORD1(v8) )
  {
    v10 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))qword_1400AB0E8;
    if ( qword_1400AB0E8 || (v10 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))qword_1400AB268) != 0LL )
      v10(a2, DWORD2(v8), v14, 0LL);
  }
  if ( !(_DWORD)v9 )
    sub_14000925C((__int64)&byte_1400AA3B0, (__int64)sub_140037A10);
  if ( (*a1 & 0x30) == 0x20 )
  {
    v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1400AB0E8;
    v12 = a3;
    LODWORD(v12) = a3 | 0x80000000;
    if ( (*a1 & 4) == 0 )
      v12 = a3;
    if ( qword_1400AB0E8 || (v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1400AB268) != 0LL )
      v11(a2, v12, 0LL, 0LL);
  }
  LOBYTE(v7) = (_DWORD)v9 == 0;
  return v7;
}
