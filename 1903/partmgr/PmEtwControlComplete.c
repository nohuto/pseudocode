/*
 * XREFs of PmEtwControlComplete @ 0x1C001F12C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C000DB54 (McTemplateK0qqq.c)
 */

signed int __fastcall PmEtwControlComplete(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  signed int result; // eax
  const EVENT_DESCRIPTOR *v7; // rdx
  struct _MCGEN_TRACE_CONTEXT *v8; // rcx
  GUID Activity; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)&Activity.Data1 = 0LL;
  *(_QWORD *)Activity.Data4 = 0LL;
  result = IoGetActivityIdIrp(a2, &Activity);
  if ( result >= 0 && (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    return McTemplateK0qqq(v8, v7, &Activity, *(_DWORD *)(a1 + 168), *(_DWORD *)(v3 + 24), a3);
  return result;
}
