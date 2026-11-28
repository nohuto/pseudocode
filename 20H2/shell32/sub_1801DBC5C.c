/*
 * XREFs of sub_1801DBC5C @ 0x1801DBC5C
 * Callers:
 *     sub_1801E0F08 @ 0x1801E0F08 (sub_1801E0F08.c)
 *     sub_1801E0FD0 @ 0x1801E0FD0 (sub_1801E0FD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18052404C @ 0x18052404C (sub_18052404C.c)
 *     sub_1805242B0 @ 0x1805242B0 (sub_1805242B0.c)
 */

ULONG __fastcall sub_1801DBC5C(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  ULONG result; // eax
  char v9; // al
  int v10; // r8d
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-59h]
  void *UserData; // [rsp+50h] [rbp-49h] BYREF
  int v14; // [rsp+58h] [rbp-41h]
  int v15; // [rsp+5Ch] [rbp-3Dh]
  unsigned __int8 *v16; // [rsp+60h] [rbp-39h]
  int v17; // [rsp+68h] [rbp-31h]
  int v18; // [rsp+6Ch] [rbp-2Dh]
  __int64 v19; // [rsp+70h] [rbp-29h]
  int v20; // [rsp+78h] [rbp-21h]
  int v21; // [rsp+7Ch] [rbp-1Dh]
  __int64 v22; // [rsp+80h] [rbp-19h]
  int v23; // [rsp+88h] [rbp-11h]
  int v24; // [rsp+8Ch] [rbp-Dh]
  __int64 v25; // [rsp+90h] [rbp-9h]
  int v26; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+9Ch] [rbp+3h]
  __int64 v28; // [rsp+A0h] [rbp+7h]
  int v29; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+ACh] [rbp+13h]
  __int64 v31; // [rsp+B0h] [rbp+17h]
  int v32; // [rsp+B8h] [rbp+1Fh]
  int v33; // [rsp+BCh] [rbp+23h]

  v33 = 0;
  v30 = 0;
  v27 = 0;
  v24 = 0;
  v21 = 0;
  v31 = a8;
  v28 = a7;
  v25 = a6;
  v22 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v32 = 4;
  v29 = 8;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = off_1806D41F0;
  v26 = 8;
  v23 = 8;
  v19 = a4;
  v20 = 8;
  v14 = *(unsigned __int16 *)off_1806D41F0;
  v17 = *(unsigned __int16 *)(a2 + 11);
  v16 = a2 + 11;
  v15 = 2;
  v18 = 1;
  v12 = (unsigned int)&unk_1806206C2 - (unsigned int)&unk_1806122F0;
  result = -1073741811;
  if ( (__int64 (__fastcall *(__fastcall *)(__int64, unsigned int, __int64, __int64, __int64, __int64, __int64))(__int64, _QWORD))qword_1806D4210 == sub_1800AA680 )
  {
    v9 = sub_18052404C(sub_1800AA680, &UserData);
    if ( v9 )
    {
      LOBYTE(v10) = 7;
      return sub_1805242B0(
               (unsigned int)&dword_1806D41E8,
               (unsigned int)&EventDescriptor,
               v10,
               (unsigned int)&UserData,
               v9);
    }
    else
    {
      return EventWriteTransfer(qword_1806D4208, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return result;
}
