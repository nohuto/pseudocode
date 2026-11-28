/*
 * XREFs of PmEtwControlStart @ 0x1C001F2C4
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     McTemplateK0qq @ 0x1C000DAE0 (McTemplateK0qq.c)
 */

signed int __fastcall PmEtwControlStart(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  signed int result; // eax
  const EVENT_DESCRIPTOR *v5; // rdx
  struct _MCGEN_TRACE_CONTEXT *v6; // rcx
  GUID Activity; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)&Activity.Data1 = 0LL;
  *(_QWORD *)Activity.Data4 = 0LL;
  result = IoGetActivityIdIrp(a2, &Activity);
  if ( result >= 0 && (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    return McTemplateK0qq(v6, v5, &Activity, *(_DWORD *)(a1 + 168), *(_DWORD *)(v2 + 24));
  return result;
}
