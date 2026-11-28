/*
 * XREFs of NtfsRepairFirstFreeByte @ 0x1C01EF430
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01346C0 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsRepairFirstFreeByte(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r10
  char v12; // cl
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 result; // rax
  __int64 v16; // [rsp+70h] [rbp-B8h]
  __int64 v17[10]; // [rsp+80h] [rbp-A8h] BYREF

  v8 = *(_QWORD *)(a1 + 64);
  v16 = v8;
  v12 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL);
  if ( *(_QWORD *)(a4 + 48) )
    v13 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v13 = *(unsigned int *)(a2 + 8);
  v17[0] = 0x11477982FFFFFFFFLL;
  v14 = v13 << v12;
  if ( (*(_DWORD *)(a6 + 16) & 0x4000) != 0 )
  {
    *(_QWORD *)(a7 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a6 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a6, a7, 0LL);
    v8 = v16;
  }
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v8 + 48),
            *(void **)(a4 + 16),
            4,
            v17,
            8,
            4,
            (__int64 *)((char *)a3 + (unsigned int)(a5 - 8)),
            8,
            v14,
            (unsigned __int16)a5 - 8,
            0,
            *(_DWORD *)(v8 + 352));
  result = NtfsRestartWriteEndOfFileRecord((__int64)a3, (char *)a3 + (unsigned int)(a5 - 8), v17, 8u);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x1FFu;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 4uLL;
    *(_DWORD *)(a7 + 16) = a5 - 8;
    return NtfsRepairLogAddMsg(a7, 25002LL, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return result;
}
