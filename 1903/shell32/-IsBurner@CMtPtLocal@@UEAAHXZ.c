/*
 * XREFs of ?IsBurner@CMtPtLocal@@UEAAHXZ @ 0x18031F120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsBurner(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v4[4]; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(CMtPtLocal *, int *, _BYTE *))(*(_QWORD *)this + 256LL))(this, &v3, v4) >= 0 )
    return v3 & 0x60F3E6;
  return v1;
}
