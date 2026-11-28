/*
 * XREFs of sub_140036B74 @ 0x140036B74
 * Callers:
 *     sub_14002F88C @ 0x14002F88C (sub_14002F88C.c)
 * Callees:
 *     sub_14000983C @ 0x14000983C (sub_14000983C.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_140036B74(
        unsigned int a1,
        volatile signed __int32 *a2))(_QWORD, _QWORD, unsigned __int64, _QWORD)
{
  unsigned int v3; // ebx
  int *v4; // rdi
  __int64 (__fastcall *result)(_QWORD, _QWORD, unsigned __int64, _QWORD); // rax
  unsigned __int64 v6; // r8
  unsigned int v7; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-11h]
  int v9; // [rsp+40h] [rbp-9h] BYREF
  BOOL v10; // [rsp+44h] [rbp-5h]
  int v11; // [rsp+48h] [rbp-1h]
  BOOL v12; // [rsp+4Ch] [rbp+3h]
  int v13; // [rsp+50h] [rbp+7h]
  BOOL v14; // [rsp+54h] [rbp+Bh]
  int v15; // [rsp+58h] [rbp+Fh]
  BOOL v16; // [rsp+5Ch] [rbp+13h]
  int v17; // [rsp+60h] [rbp+17h]
  int v18; // [rsp+64h] [rbp+1Bh]
  int v19; // [rsp+68h] [rbp+1Fh]
  int v20; // [rsp+6Ch] [rbp+23h]
  int v21; // [rsp+70h] [rbp+27h]
  int v22; // [rsp+74h] [rbp+2Bh]
  int v23; // [rsp+78h] [rbp+2Fh]
  int v24; // [rsp+7Ch] [rbp+33h]

  sub_14000983C(a2, (unsigned int (__fastcall *)(volatile signed __int32 *, __int64))sub_140036B20, (__int64)&v7);
  v9 = 2;
  v10 = (v7 & 0x100000) == 0 && (v7 & 0x10000) != 0;
  v11 = 6;
  v12 = (v7 & 0x200000) == 0 && (v7 & 0x20000) != 0;
  v13 = 3;
  v14 = (v7 & 0x400000) == 0 && (v7 & 0x40000) != 0;
  v15 = 7;
  v16 = (v7 & 0x800000) == 0 && (v7 & 0x80000) != 0;
  v17 = 0;
  if ( ((v7 >> 15) & 1) != 0 )
    v18 = 0;
  else
    v18 = (v7 >> 6) & 0x1FF;
  v19 = 4;
  if ( ((v7 >> 15) & 1) != 0 )
    v20 = (v7 >> 6) & 0x1FF;
  else
    v20 = 0;
  v21 = 1;
  if ( (v7 & 0x80000000) == 0 )
    v22 = HIBYTE(v7) & 0x7F;
  else
    v22 = 0;
  v23 = 5;
  if ( (v7 & 0x80000000) == 0 )
    v24 = 0;
  else
    v24 = HIBYTE(v7) & 0x7F;
  v3 = 0;
  v4 = &v9;
  do
  {
    v8 = *(_QWORD *)v4;
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _QWORD))HIDWORD(v8);
    if ( !HIDWORD(v8) )
      goto LABEL_36;
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _QWORD))qword_1400AB0E8;
    if ( qword_1400AB0E8 )
    {
      v6 = HIDWORD(v8);
    }
    else
    {
      result = (__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _QWORD))qword_1400AB268;
      if ( !qword_1400AB268 )
        goto LABEL_36;
      v6 = HIDWORD(v8);
    }
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _QWORD))result(a1, (unsigned int)v8, v6, 0LL);
LABEL_36:
    ++v3;
    v4 += 2;
  }
  while ( v3 < 8 );
  return result;
}
