/*
 * XREFs of sub_1C001BC98 @ 0x1C001BC98
 * Callers:
 *     sub_1C001B230 @ 0x1C001B230 (sub_1C001B230.c)
 * Callees:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 *     sub_1C001C108 @ 0x1C001C108 (sub_1C001C108.c)
 */

void __fastcall sub_1C001BC98(__int64 a1, int a2)
{
  unsigned int v2; // edi
  NTSTATUS v5; // eax
  _UNKNOWN **v6; // rdx
  KIRQL v7; // al
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG v9; // [rsp+44h] [rbp-2Ch] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+60h] [rbp-10h]

  v2 = 0;
  if ( a2 )
  {
    v9 = 20;
    *(_BYTE *)(a1 + 1736) = 0;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0;
    _InterlockedExchange64((volatile __int64 *)(a1 + 1728), MEMORY[0xFFFFF78000000014]);
    v5 = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, &v11, &v9);
    if ( v5 >= 0 && v9 == 20 )
    {
      if ( v11 == 0x44FD8B8ECC99192BLL && v12 == 0x294D1B1462EFA9B0LL )
        *(_BYTE *)(a1 + 1736) = v13;
    }
    else
    {
      v6 = &off_1C0024000;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v6) = 2;
        sub_1C0013550(*(_QWORD *)(a1 + 600), (_DWORD)v6, 9, 49, (__int64)&unk_1C001E188, *(_QWORD *)a1, v5, v9);
      }
    }
    v2 = *(_DWORD *)(a1 + 1720);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  *(_DWORD *)(a1 + 1688) = a2;
  NewIrql[0] = v7;
  sub_1C0008240(a1, NewIrql);
  if ( a2 )
    sub_1C001C108(a1, v2);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1704), NewIrql[0]);
}
