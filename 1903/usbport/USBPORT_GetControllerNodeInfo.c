/*
 * XREFs of USBPORT_GetControllerNodeInfo @ 0x1C00352FC
 * Callers:
 *     USBPORT_QueryWmiDataBlock @ 0x1C0035650 (USBPORT_QueryWmiDataBlock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_GetControllerNodeInfo(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v8[0] = 0LL;
  v8[1] = 0LL;
  if ( a3 >= 0x4B2 )
  {
    memset(a2, 0, a3);
    *a2 = 1431519822;
    a2[1] = 1202;
    *((_QWORD *)a2 + 1) = *(_QWORD *)(v4 + 1068);
    a2[22] = 3;
    memset(a2 + 23, 0, 0x20uLL);
    a2[23] = *(_DWORD *)(v4 + 1344);
    a2[24] = *(_DWORD *)(v4 + 1348);
    a2[25] = *(_DWORD *)(v4 + 1352);
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v4 + 1096) + 304LL))(*(_QWORD *)(v4 + 1088), v8);
    a2[34] = v8[0];
    if ( (BYTE4(v8[0]) & 3) == 1 )
      a2[35] |= 1u;
    if ( *(_DWORD *)(v4 + 1340) == 1 )
      a2[35] |= 2u;
    if ( (*(_DWORD *)(v4 + 1328) & 0x20) != 0 )
      a2[35] |= 4u;
    a2[31] = *(unsigned __int16 *)(v4 + 1364);
    a2[32] = *(unsigned __int16 *)(v4 + 1366);
    a2[33] = *(unsigned __int8 *)(v4 + 1368);
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a4 = 1202;
  return result;
}
