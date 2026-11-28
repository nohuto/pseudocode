/*
 * XREFs of NtfsTelemetryOplockBreakTimeout @ 0x1C0255B9C
 * Callers:
 *     NtfsPutBlackboxRecord @ 0x1C0233594 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _tlgCreate1Sz_char @ 0x1C00551C0 (_tlgCreate1Sz_char.c)
 */

void __fastcall NtfsTelemetryOplockBreakTimeout(
        __int64 a1,
        int a2,
        const CHAR *a3,
        const CHAR *a4,
        _UNICODE_STRING *a5,
        _UNICODE_STRING *a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        __int16 a10,
        __int64 a11)
{
  __int64 v15; // r9
  int v16; // r10d
  _UNICODE_STRING *p_DestinationString; // rcx
  unsigned __int8 *v18; // rdx
  int Length; // eax
  _UNICODE_STRING *v20; // rcx
  int v21; // eax
  _UNICODE_STRING *v22; // rcx
  int v23; // eax
  _UNICODE_STRING *v24; // rcx
  _WORD v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v26[2]; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v30[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  int *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  _BYTE v37[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v38[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  PWCH Buffer; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h] BYREF
  int v43; // [rsp+ECh] [rbp-14h]
  _DWORD *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  PWCH v46; // [rsp+100h] [rbp+0h]
  _DWORD v47[2]; // [rsp+108h] [rbp+8h] BYREF
  _WORD *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  __int64 v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  _WORD *v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+138h] [rbp+38h]
  __int64 v55; // [rsp+140h] [rbp+40h]
  int v56; // [rsp+148h] [rbp+48h]
  int v57; // [rsp+14Ch] [rbp+4Ch]

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, &word_1C0069A2C);
  if ( a11 && *(_QWORD *)(a11 + 8) && *(_QWORD *)(a11 + 24) )
  {
    v25[0] = a8;
    v26[0] = a10;
    if ( (unsigned int)dword_1C0095078 > 4 && tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL) )
    {
      v28 = 0x1000000LL;
      v31 = &v28;
      v32 = 8LL;
      v35 = &v27;
      v33 = a1;
      v34 = 16LL;
      v27 = a2;
      v36 = 4LL;
      tlgCreate1Sz_char((__int64)v37, a4);
      tlgCreate1Sz_char((__int64)v38, a3);
      p_DestinationString = &DestinationString;
      v40 = 2LL;
      v43 = v16;
      v18 = (unsigned __int8 *)&unk_1C006CCB6;
      if ( a5 )
        p_DestinationString = a5;
      v39 = &v42;
      Buffer = p_DestinationString->Buffer;
      Length = p_DestinationString->Length;
      v20 = &DestinationString;
      v42 = Length;
      if ( a6 )
        v20 = a6;
      v44 = v47;
      v46 = v20->Buffer;
      v47[0] = v20->Length;
      v48 = v25;
      v50 = *(_QWORD *)(v15 + 8);
      v51 = *(_DWORD *)(v15 + 16);
      v53 = v26;
      v55 = *(_QWORD *)(v15 + 24);
      v21 = *(_DWORD *)(v15 + 32);
LABEL_18:
      v56 = v21;
      v47[1] = v16;
      v45 = 2LL;
      v49 = 2LL;
      v52 = v16;
      v54 = 2LL;
      v57 = v16;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C0095078, v18, 0LL, 0LL, 0xFu, (PEVENT_DATA_DESCRIPTOR)v30);
    }
  }
  else if ( (unsigned int)dword_1C0095078 > 4 && tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL) )
  {
    v28 = 0x1000000LL;
    v31 = &v28;
    v32 = 8LL;
    v35 = &v27;
    v33 = a1;
    v34 = 16LL;
    v27 = a2;
    v36 = 4LL;
    tlgCreate1Sz_char((__int64)v37, a4);
    tlgCreate1Sz_char((__int64)v38, a3);
    v22 = &DestinationString;
    v18 = (unsigned __int8 *)&dword_1C006CBEB;
    v40 = 2LL;
    v43 = v16;
    if ( a5 )
      v22 = a5;
    v50 = a9;
    v55 = a7;
    v39 = &v42;
    Buffer = v22->Buffer;
    v23 = v22->Length;
    v24 = &DestinationString;
    v42 = v23;
    if ( a6 )
      v24 = a6;
    v44 = v47;
    v46 = v24->Buffer;
    v47[0] = v24->Length;
    v26[0] = a9 != 0 ? a10 : 0;
    v51 = 8 * v26[0];
    v48 = v26;
    v25[0] = a7 != 0 ? a8 : 0;
    v53 = v25;
    v21 = 8 * v25[0];
    goto LABEL_18;
  }
}
