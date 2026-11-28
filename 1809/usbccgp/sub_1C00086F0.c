/*
 * XREFs of sub_1C00086F0 @ 0x1C00086F0
 * Callers:
 *     sub_1C000FA74 @ 0x1C000FA74 (sub_1C000FA74.c)
 *     sub_1C00117E4 @ 0x1C00117E4 (sub_1C00117E4.c)
 *     sub_1C002314C @ 0x1C002314C (sub_1C002314C.c)
 *     sub_1C0023270 @ 0x1C0023270 (sub_1C0023270.c)
 *     sub_1C0023640 @ 0x1C0023640 (sub_1C0023640.c)
 *     sub_1C0028460 @ 0x1C0028460 (sub_1C0028460.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C00086F0(PVOID P, _QWORD *a2)
{
  char v2; // bp
  __int64 (__fastcall *v5)(_QWORD); // rax
  PVOID PoolWithTag; // rax
  int v7; // edi
  __int64 result; // rax
  void (__fastcall *v9)(_QWORD); // rax

  v2 = 0;
  if ( !P )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    v7 = -1073741811;
LABEL_35:
    result = (unsigned int)v7;
    if ( a2 )
      *a2 = 0LL;
    return result;
  }
  if ( a2 )
  {
    if ( *((_BYTE *)P + 225) )
    {
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", P);
    }
    else
    {
      if ( *((int *)P + 55) >= 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)P + 55);
        v5 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)P + 15);
        v2 = 1;
        if ( v5 )
        {
          v7 = v5(*((_QWORD *)P + 6));
        }
        else
        {
          PoolWithTag = ExAllocatePoolWithTag(dword_1C001A1D8, 0x98uLL, *((_DWORD *)P + 16));
          *a2 = PoolWithTag;
          if ( PoolWithTag )
          {
            sub_1C000D000(PoolWithTag, 0LL, 152LL);
            v7 = 0;
          }
          else
          {
            if ( byte_1C001A220 )
              DbgPrintEx(0x4Du, 0, "Insufficient Memory to allocate URB\n");
            v7 = -1073741670;
          }
        }
LABEL_8:
        if ( v7 >= 0 )
          return (unsigned int)v7;
        if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)P + 55, 0xFFFFFFFF) <= 1 )
        {
          if ( *((_BYTE *)P + 225) )
          {
            v9 = (void (__fastcall *)(_QWORD))*((_QWORD *)P + 14);
            if ( v9 )
              v9(*((_QWORD *)P + 6));
            ExFreePoolWithTag(P, *((_DWORD *)P + 16));
          }
          else if ( byte_1C001A220 )
          {
            DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", P);
          }
        }
        goto LABEL_35;
      }
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->ReferenceCount must be 1 or higher 0x%p\n", P);
    }
    v7 = -1073741436;
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
    goto LABEL_8;
  }
  if ( byte_1C001A220 )
    DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
  return 3221225485LL;
}
