/*
 * XREFs of ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x140013854
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x1400125D8 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140012CD0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 */

__int64 __fastcall CGlobalStore::SetMsv10ProcessOptions(CGlobalStore *this, unsigned __int8 a2, int a3)
{
  ULONG v5; // edx
  void *v6; // rcx
  NTSTATUS v7; // ebx
  NTSTATUS v9; // [rsp+40h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-28h] BYREF
  ULONG v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+58h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp-10h]

  Buffer = 0LL;
  v9 = 0;
  ProtocolSubmitBuffer = 0LL;
  v13 = a2;
  v5 = *((_DWORD *)this + 21);
  v6 = (void *)*((_QWORD *)this + 8);
  HIDWORD(ProtocolSubmitBuffer) = a3;
  LODWORD(ProtocolSubmitBuffer) = 12;
  v7 = LsaCallAuthenticationPackage(v6, v5, &ProtocolSubmitBuffer, 0xCu, &Buffer, &v11, &v9);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v7 >= 0 )
    *((_DWORD *)this + 23) = a3;
  return (unsigned int)v7;
}
