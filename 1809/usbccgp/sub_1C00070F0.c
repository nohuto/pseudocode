/*
 * XREFs of sub_1C00070F0 @ 0x1C00070F0
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

__int64 __fastcall sub_1C00070F0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // edx
  __int64 result; // rax
  int v5; // edx
  int v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  v7 = 0;
  if ( (int)sub_1C0021E30(v1, L"DeviceSelectiveSuspended", 0LL, 0LL, 0LL, 0LL, 0) >= 0 )
  {
    *(_BYTE *)(a1 + 300) = 1;
    if ( *((_WORD *)off_1C001A000 + 36) )
    {
      LOBYTE(v3) = 5;
      sub_1C00055E0(*(_QWORD *)(a1 + 392), v3, 1, 59, (__int64)&unk_1C0015298);
    }
  }
  LOBYTE(v6) = 0;
  result = sub_1C0021E30(v1, L"SelSuspCancelBehavior", &v7, 4LL, &v8, 0LL, v6);
  if ( (int)result >= 0 && v8 == 4 )
  {
    if ( v7 )
    {
      *(_BYTE *)(a1 + 301) = 0;
      LOBYTE(v5) = 4;
      return sub_1C00055E0(*(_QWORD *)(a1 + 392), v5, 1, 60, (__int64)&unk_1C0015298);
    }
  }
  return result;
}
