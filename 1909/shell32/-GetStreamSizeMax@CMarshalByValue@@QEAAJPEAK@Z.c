/*
 * XREFs of ?GetStreamSizeMax@CMarshalByValue@@QEAAJPEAK@Z @ 0x1803B44E4
 * Callers:
 *     ?GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1803B41C0 (-GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshalByValue::GetStreamSizeMax(CMarshalByValue *this, unsigned int *a2)
{
  int v3; // ecx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(CMarshalByValue *, _DWORD *))(*(_QWORD *)this + 96LL))(this, v5);
  if ( v3 >= 0 )
  {
    if ( v5[1] )
      return (unsigned int)-2147418113;
    else
      *a2 = v5[0];
  }
  return (unsigned int)v3;
}
